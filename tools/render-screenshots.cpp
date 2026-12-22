// Renders the screenshots in ../screenshots from the mod's own drawing
// code, with stand-in apps (Edge, Terminal, Notepad, ...) instead of the
// windows that happen to be open.
//
// Build with Windhawk's bundled clang (C:\Program Files\Windhawk\Compiler\bin),
// from this folder:
//
//   clang++ -target x86_64-w64-mingw32 -std=c++20 -static -O1 -DUNICODE -D_UNICODE
//     -D_WIN32_WINNT=0x0A00 -DWINVER=0x0A00
//     "-DMOD_FILE=\"../tablet-style-taskbar-pill.wh.cpp\"" render-screenshots.cpp
//     -o render-screenshots.exe -lgdiplus -lgdi32 -lole32 -luuid -liphlpapi
//     -lshell32 -luser32 -lmsimg32 -ldwmapi -lversion -lpropsys
//
//   render-screenshots.exe ..\screenshots

// Renders the readme screenshots from the mod's real PaintBarContent(),
// with stand-in apps (never the user's own windows).
#include <windows.h>
#include <cwchar>
#include <vector>
#include <cstdio>
#include <string>
#include <map>

static std::map<std::wstring, std::wstring> g_str;
static std::map<std::wstring, int> g_int;

int Wh_GetIntSetting(const wchar_t* name, ...) { auto it = g_int.find(name); return it == g_int.end() ? 0 : it->second; }
PCWSTR Wh_GetStringSetting(const wchar_t* name, ...) {
    auto it = g_str.find(name);
    const std::wstring& v = it == g_str.end() ? std::wstring() : it->second;
    wchar_t* out = (wchar_t*)malloc((v.size() + 1) * sizeof(wchar_t));
    wcscpy_s(out, v.size() + 1, v.c_str());
    return out;
}
void Wh_FreeStringSetting(PCWSTR p) { free((void*)p); }

static UINT g_fakeDpi = 192;
static UINT FakeDpiForWindow(HWND) { return g_fakeDpi; }
#define GetDpiForWindow FakeDpiForWindow

#include MOD_FILE

static void Defaults() {
    g_str = {{L"appearance.theme", L"dark"}, {L"customColors.background", L"#373737"}, {L"customColors.pill", L"#B4B4B4"},
             {L"customColors.text", L"#F5F5F5"}, {L"openApps.screens", L"thisScreen"}, {L"clock.format", L"12h"},
             {L"animation.style", L"spring"}, {L"animation.speed", L"normal"}};
    g_int = {{L"openApps.show", 1}, {L"openApps.showName", 1}, {L"clock.showDate", 1}, {L"animation.statusChanges", 1}};
}

static void Base() {
    g_cachedNetworkType = NetworkType::Wifi; g_cachedWifiSignalQuality = 80; g_cachedBattery = 76;
    g_cachedCharging = false; g_cachedACConnected = false; g_cachedBatterySaver = false;
    g_cachedMuted = false; g_cachedVolume = 0.5f; g_cachedBluetoothOn = true;
}

int W, H, sep;
HDC screen;
BarInstance* bar;

static void Apply() {
    LoadSettings();
    if (g_barBrush) DeleteObject(g_barBrush);
    g_barBrush = CreateSolidBrush(g_settings.backgroundColor);
}

// Stand-in apps, in this order, from their Start menu entries.
static const wchar_t* kApps[] = {
    L"MSEdge", L"Microsoft.WindowsTerminal_8wekyb3d8bbwe!App", L"Microsoft.WindowsNotepad_8wekyb3d8bbwe!App",
    L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
    L"Microsoft.WindowsCalculator_8wekyb3d8bbwe!App", L"Microsoft.Windows.Photos_8wekyb3d8bbwe!App"};

static void SetupApps(int count, int focused) {
    for (OpenApp& a : g_apps) { if (a.icon) DeleteObject(a.icon); a = OpenApp{}; }
    for (int i = 0; i < count; i++) {
        OpenApp& a = g_apps[i];
        a.used = a.alive = true; a.generation = ++g_appGenerationCounter;
        wcsncpy_s(a.key, kApps[i], _TRUNCATE); a.order = 1000 + i;
        a.screens[0] = bar->monitor; a.screenCount = 1;
        ResolveAppDetails(a, nullptr, L"", kApps[i], ScaleForDpi(APP_ICON_SIZE, g_fakeDpi));
    }
    g_focusedApp = focused;
    ApplyAppTargets();
    for (int i = 0; i < MAX_APPS; i++) { MotionSet(bar->appPresent[i], bar->appPresent[i].target); MotionSet(bar->appExpand[i], bar->appExpand[i].target); }
}

static void Settle() {
    Motion* m[STATUS_MOTION_COUNT]; int n = GetStatusMotions(m);
    for (int k = 0; k < 2000; k++) {
        for (int i = 0; i < n; i++) MotionStep(*m[i], 0.004);
        for (int i = 0; i < MAX_APPS; i++) { MotionStep(bar->appPresent[i], 0.004); MotionStep(bar->appExpand[i], 0.004); }
    }
}

static HBITMAP Grab(int cropLeft = 0, int cropWidth = 0) {
    if (!cropWidth) cropWidth = W;
    HDC dc = CreateCompatibleDC(screen);
    HBITMAP bmp = CreateCompatibleBitmap(screen, W, H);
    SelectObject(dc, bmp);
    RECT client = {0, 0, W, H};
    PaintBarContent(bar, dc, client);
    HDC out = CreateCompatibleDC(screen);
    HBITMAP ob = CreateCompatibleBitmap(screen, cropWidth, H);
    SelectObject(out, ob);
    BitBlt(out, 0, 0, cropWidth, H, dc, cropLeft, 0, SRCCOPY);
    DeleteDC(dc); DeleteObject(bmp); DeleteDC(out);
    return ob;
}

static void SavePng(const std::string& path, std::vector<HBITMAP> frames, int width, COLORREF page = RGB(255, 255, 255)) {
    int n = (int)frames.size(), h = n * H + (n - 1) * sep;
    HDC out = CreateCompatibleDC(screen);
    HBITMAP ob = CreateCompatibleBitmap(screen, width, h);
    SelectObject(out, ob);
    RECT all = {0, 0, width, h}; HBRUSH b = CreateSolidBrush(page); FillRect(out, &all, b); DeleteObject(b);
    for (int i = 0; i < n; i++) {
        HDC f = CreateCompatibleDC(screen); SelectObject(f, frames[i]);
        BitBlt(out, 0, i * (H + sep), width, H, f, 0, 0, SRCCOPY); DeleteDC(f); DeleteObject(frames[i]);
    }
    std::wstring wpath(path.begin(), path.end());
    gp::Bitmap bm(ob, nullptr);
    CLSID png; UINT num = 0, size = 0; gp::GetImageEncodersSize(&num, &size);
    std::vector<BYTE> buf(size); auto* enc = (gp::ImageCodecInfo*)buf.data(); gp::GetImageEncoders(num, size, enc);
    for (UINT i = 0; i < num; i++) if (!wcscmp(enc[i].MimeType, L"image/png")) png = enc[i].Clsid;
    bm.Save(wpath.c_str(), &png, nullptr);
    DeleteDC(out); DeleteObject(ob);
}

int main(int argc, char** argv) {
    SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    Defaults(); Apply(); StartGdiplus();
    HWND host = CreateWindowExW(0, L"STATIC", L"", WS_POPUP, 0, 0, 10, 10, nullptr, nullptr, nullptr, nullptr);
    bar = &g_bars[0]; g_barCount = 1;
    bar->hwnd = host; bar->monitor = MonitorFromWindow(host, MONITOR_DEFAULTTOPRIMARY); CreateBarFonts(bar);
    bar->visualShown = true; bar->currentAlpha = bar->targetAlpha = 255;
    MotionSet(bar->win, 1); SnapBarMotion(bar, 1);
    H = ScaleForDpi(BASE_BAR_HEIGHT, g_fakeDpi); W = ScaleForDpi(1100, g_fakeDpi); sep = ScaleForDpi(8, g_fakeDpi);
    screen = GetDC(nullptr);
    std::string dir = argv[1];
    Base(); SyncStatusMotion(false);

    // Hero: Graphite-free default dark, five apps, Edge focused.
    SetupApps(5, 0); Settle();
    SavePng(dir + "/shot-hero.png", {Grab()}, W);

    // Themes.
    {
        std::vector<HBITMAP> f;
        for (const wchar_t* t : {L"dark", L"black", L"graphite", L"midnight", L"light"}) {
            g_str[L"appearance.theme"] = t; Apply(); SyncStatusMotion(false); SetupApps(5, 0); Settle(); f.push_back(Grab());
        }
        SavePng(dir + "/shot-themes.png", f, W, RGB(128, 128, 128));
        g_str[L"appearance.theme"] = L"custom"; g_str[L"customColors.background"] = L"#2B1E3A";
        g_str[L"customColors.pill"] = L"#E0B0FF"; g_str[L"customColors.text"] = L"#FFF4E6";
        Apply(); SyncStatusMotion(false); SetupApps(5, 0); Settle();
        SavePng(dir + "/shot-custom.png", {Grab()}, W);
        Defaults(); Apply(); SyncStatusMotion(false);
    }

    int leftW = ScaleForDpi(520, g_fakeDpi);
    int rightW = ScaleForDpi(330, g_fakeDpi);
    int statusW = ScaleForDpi(420, g_fakeDpi);

    // Open apps: focused name on vs off, and focus moving.
    {
        SetupApps(5, 1); Settle(); HBITMAP a = Grab(0, leftW);
        g_int[L"openApps.showName"] = 0; Apply(); SetupApps(5, 1); Settle(); HBITMAP b = Grab(0, leftW);
        g_int[L"openApps.showName"] = 1; Apply(); SetupApps(5, 1);
        SavePng(dir + "/shot-apps-name.png", {a, b}, leftW, RGB(128, 128, 128));
        // Overflow with many apps on a narrow bar.
        SetupApps(6, 3); Settle(); HBITMAP c = Grab(0, leftW);
        SavePng(dir + "/shot-apps-six.png", {c}, leftW);
    }

    // Clock formats.
    {
        HBITMAP a = Grab(W - rightW, rightW);
        g_str[L"clock.format"] = L"24h"; Apply(); SyncStatusMotion(false); Settle(); HBITMAP b = Grab(W - rightW, rightW);
        g_int[L"clock.showDate"] = 0; Apply(); SyncStatusMotion(false); Settle(); HBITMAP c = Grab(W - rightW, rightW);
        Defaults(); Apply(); SyncStatusMotion(false); Settle();
        SavePng(dir + "/shot-clock.png", {a, b, c}, rightW, RGB(128, 128, 128));
    }

    // Status states.
    {
        std::vector<HBITMAP> f;
        Base(); SyncStatusMotion(false); Settle(); f.push_back(Grab(W - statusW, statusW));
        g_cachedACConnected = true; g_cachedCharging = true; SyncStatusMotion(false); Settle(); f.push_back(Grab(W - statusW, statusW));
        g_cachedBattery = 100; g_cachedCharging = false; SyncStatusMotion(false); Settle(); f.push_back(Grab(W - statusW, statusW));
        Base(); g_cachedBattery = 15; g_cachedMuted = true; g_cachedNetworkType = NetworkType::Ethernet; g_cachedBluetoothOn = false;
        SyncStatusMotion(false); Settle(); f.push_back(Grab(W - statusW, statusW));
        Base(); g_cachedBatterySaver = true; g_cachedBattery = 42; g_cachedNetworkType = NetworkType::WifiDisconnected; g_cachedVolume = 0.15f;
        SyncStatusMotion(false); Settle(); f.push_back(Grab(W - statusW, statusW));
        SavePng(dir + "/shot-status.png", f, statusW, RGB(128, 128, 128));
    }
    printf("done %dx%d\n", W, H);
    return 0;
}
