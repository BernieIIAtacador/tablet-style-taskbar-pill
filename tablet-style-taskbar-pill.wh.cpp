// ==WindhawkMod==
// @id              tablet-style-taskbar-pill
// @name            Tablet Style Taskbar Pill
// @description     Compact tablet-style bar with iOS-style status, open apps and smooth animations
// @version         5.37
// @author          Custom
// @include         explorer.exe
// @compilerOptions -lgdi32 -lgdiplus -lole32 -luuid -liphlpapi -lshell32 -lversion
// ==/WindhawkMod==


// ==WindhawkModReadme==
/*
# Tablet Style Taskbar Pill

A slim, tablet-style bar along the bottom of every screen. It shows the apps
you have open, an iOS-style status area, and a little "home pill" in the
middle. Everything moves with smooth, spring-based animations.

![The bar with the Dark theme](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-hero.png)

**It's display only.** The bar never takes clicks. Move the mouse to the very
bottom edge of the screen and the bar fades away to reveal the real Windows
taskbar; move away and it comes back.

---

## What's on the bar

### Open apps (left)

Every app with a window open, minimized ones included, shown as its icon,
oldest first, like the taskbar. The app you're using gets a soft highlight
with its name.

![Open apps, with and without the app name](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-apps-name.png)

*Top: "Show the name of the app you're using" on. Bottom: off, icons only.*

Switching apps slides the highlight across, and new apps pop in. If there
are more apps than fit, the extra ones become a "+N".

### Status (right)

Bluetooth, network, volume, battery, date and time, drawn as iOS-style
icons that react live.

![Battery and network states](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-status.png)

From top to bottom:

- Normal.
- Charging (green, with a bolt). If the battery is resting while plugged in,
  it looks the same but says "Plugged in".
- Fully charged on the charger (teal, with a check and a plug).
- Low battery (red), muted, on Ethernet, Bluetooth off.
- Battery saver (yellow), with Wi-Fi disconnected.

---

## Settings

Open the **Settings** tab and click **Save settings**. Changes show up on
the bar right away.

### Theme

Pick a ready-made color theme:

![Dark, Black (OLED), Graphite, Midnight blue, Light](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-themes.png)

*Dark · Black (OLED) · Graphite · Midnight blue · Light*

### Custom colors

Set **Theme** to **Custom** and type your own colors as hex codes, for
example `#373737`. Any color picker (including the one in Paint, or a quick
web search for "color picker") gives you these codes.

| Setting | What it colors | Example |
|---|---|---|
| Bar color | The bar itself | `#2B1E3A` |
| Centre pill color | The pill in the middle | `#E0B0FF` |
| Text and icon color | Time, icons, app names | `#FFF4E6` |

![A custom purple theme](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-custom.png)

Short codes like `#333` work too. A code that can't be read falls back to
the Dark theme's color.

### Open apps

- **Show open apps.** Turns the app row on or off.
- **Show the name of the app you're using.** Off means icons only.
- **Apps shown on each screen.** With more than one monitor, each bar can
  show only the apps on its own screen, or every open app.

![Six apps, with Settings in use](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-apps-six.png)

### Clock

- **Time format.** 12-hour (6:28 PM) or 24-hour (18:28).
- **Show the date.** Hide it for a shorter clock.

![12-hour, 24-hour, and 24-hour without the date](https://raw.githubusercontent.com/BernieIIAtacador/tablet-style-taskbar-pill/main/screenshots/shot-clock.png)

### Animation

- **Animation style.**
  - **Smooth spring:** the bar rises in with a gentle bounce, and each part
    arrives one after another.
  - **Simple fade:** a plain fade in and out.
  - **Off:** the bar just appears and disappears.
- **Animation speed.** Slow, Normal or Fast.
- **Animate status changes.** The battery fill glides to its new level, the
  charging bolt pops in, Wi-Fi bars and volume waves fade between levels,
  and the clock digits roll over. Needs the *Smooth spring* style.

If you've turned off animations in Windows (Settings › Accessibility ›
Visual effects), the bar respects that and only fades.

---

## Good to know

- Works on every monitor, and adjusts to each screen's scaling.
- The bar reserves its own 24px strip at the bottom, so maximized windows
  stop above it.
- Updating from an older version? Your old red/green/blue color numbers
  are replaced by the theme picker. **Graphite** matches the old
  "55 / 180" look; or choose **Custom** and enter your exact colors.
*/
// ==/WindhawkModReadme==


// ==WindhawkModSettings==
/*

- appearance:
  - theme: dark
    $name: Theme
    $description: >-
      Colors of the bar. Pick "Custom" to use your own colors
      from the section below.
    $options:
    - dark: Dark
    - black: Black (OLED)
    - graphite: Graphite
    - midnight: Midnight blue
    - light: Light
    - custom: Custom
  $name: Appearance

- customColors:
  - background: "#373737"
    $name: Bar color
  - pill: "#B4B4B4"
    $name: Centre pill color
  - text: "#F5F5F5"
    $name: Text and icon color
  $name: Custom colors
  $description: >-
    Only used when Theme is "Custom". Type colors as hex codes,
    like #373737 (any color picker shows them). A color that
    can't be read falls back to the Dark theme's color.

- openApps:
  - show: true
    $name: Show open apps
    $description: >-
      Icons of the apps that have a window open, on the left of
      the bar. For display only: the bar never takes clicks.
  - showName: true
    $name: Show the name of the app you're using
    $description: >-
      The app in focus gets a soft highlight with its name; the
      others are just icons.
  - screens: thisScreen
    $name: Apps shown on each screen
    $options:
    - thisScreen: Only apps on that screen
    - all: All open apps
  $name: Open apps

- clock:
  - format: 12h
    $name: Time format
    $options:
    - 12h: 12-hour (3:45 PM)
    - 24h: 24-hour (15:45)
  - showDate: true
    $name: Show the date
  $name: Clock

- animation:
  - style: spring
    $name: Animation style
    $options:
    - spring: Smooth spring (iOS-like)
    - fade: Simple fade
    - off: Off
  - speed: normal
    $name: Animation speed
    $options:
    - slow: Slow
    - normal: Normal
    - fast: Fast
  - statusChanges: true
    $name: Animate status changes
    $description: >-
      Battery fill glides to the new level, the charging bolt
      pops in, Wi-Fi bars and volume waves fade between levels,
      and the clock digits roll over. Needs the "Smooth spring"
      style.
  $name: Animation

*/
// ==/WindhawkModSettings==


#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0601
#endif

#ifndef WINVER
#define WINVER 0x0601
#endif

#define WIN32_LEAN_AND_MEAN

#include <windows.h>
#include <objidl.h>
#include <gdiplus.h>
#include <shellapi.h>
#include <dwmapi.h>
#include <shobjidl.h>
#include <propsys.h>
#include <iphlpapi.h>
#include <ipifcons.h>

#include <mmdeviceapi.h>
#include <endpointvolume.h>

#include <cstdio>
#include <cwchar>
#include <cmath>


// ============================================================
// CONSTANTS
// ============================================================

static const int MAX_BARS = 8;

static const int BASE_BAR_HEIGHT = 24;
static const int BASE_ACTIVATION_GAP = 1;

static const int BASE_PILL_WIDTH = 120;
static const int BASE_PILL_HEIGHT = 4;
static const int BASE_PILL_BOTTOM_MARGIN = 4;

static const int BASE_RIGHT_MARGIN = 12;
static const int BASE_ICON_GAP = 6;

// Fluent icons are drawn on a 16px design grid; using exactly
// 16px keeps their strokes pixel-aligned and crisp.
static const int BASE_ICON_FONT_SIZE = 16;
static const int BASE_BATTERY_ICON_FONT_SIZE = 19;
static const int BASE_TIME_FONT_SIZE = 12;

// Every status icon sits in a fixed-width slot so spacing is
// even no matter how wide each glyph is.
static const int BASE_ICON_SLOT_WIDTH = 18;

static const int BASE_DATE_TIME_GAP = 6;
static const int BASE_BATTERY_TEXT_GAP = 4;

static const int BASE_DIVIDER_HEIGHT = 10;
static const int BASE_DIVIDER_WIDTH = 1;
static const int BASE_DIVIDER_SIDE_GAP = 8;


// ============================================================
// VISUAL STYLE (blend weights against the background, 0-255)
// ============================================================

// Secondary text (date, battery percentage).
static const int SECONDARY_TEXT_WEIGHT = 170;

// Section dividers.
static const int DIVIDER_WEIGHT = 50;

// 1px highlight along the top edge, like the Windows 11 taskbar.
static const int TOP_EDGE_WEIGHT = 24;

// Unlit Wi-Fi bars, drawn underneath the signal-level glyph.
static const int WIFI_TRACK_WEIGHT = 75;


// ============================================================
// TIMING
// ============================================================

static const UINT MAIN_TIMER_ID = 1;
static const UINT MAIN_TIMER_INTERVAL_MS = 16;

static const DWORD STATUS_UPDATE_MS = 500;
static const DWORD NETWORK_UPDATE_MS = 1000;

static const DWORD BOTTOM_TRIGGER_HOLD_MS = 650;
static const DWORD SHOW_STABILITY_MS = 220;

static const DWORD TOPOLOGY_CHECK_MS = 400;
static const DWORD TOPOLOGY_SETTLE_MS = 800;

static const DWORD SHELL_READY_SETTLE_MS = 1200;
static const DWORD STARTUP_BAR_RETRY_MS = 1000;

static const DWORD APPBAR_REFRESH_COOLDOWN_MS = 200;


// ============================================================
// COLORS
// ============================================================

static const COLORREF BATTERY_FULL_COLOR =
    RGB(108, 203, 95);

static const COLORREF BATTERY_SAVER_COLOR =
    RGB(252, 185, 0);


// ============================================================
// FLUENT GLYPHS
// ============================================================

// Wi-Fi.
static const wchar_t GLYPH_WIFI_FULL =
    L'\xE701';

static const wchar_t GLYPH_WIFI_1 =
    L'\xE872';

static const wchar_t GLYPH_WIFI_2 =
    L'\xE873';

static const wchar_t GLYPH_WIFI_3 =
    L'\xE874';

// Wi-Fi fan with an X: on, but not connected.
static const wchar_t GLYPH_NETWORK_OFFLINE =
    L'\xEB5E';


// Ethernet.
static const wchar_t GLYPH_ETHERNET =
    L'\xE839';


// Bluetooth.
static const wchar_t GLYPH_BLUETOOTH =
    L'\xE702';


// Volume.
static const wchar_t GLYPH_VOLUME_0 =
    L'\xE992';

static const wchar_t GLYPH_VOLUME_1 =
    L'\xE993';

static const wchar_t GLYPH_VOLUME_2 =
    L'\xE994';

static const wchar_t GLYPH_VOLUME_3 =
    L'\xE995';

// Speaker with a plain x, as in Windows 11 Quick Settings.
static const wchar_t GLYPH_VOLUME_MUTED =
    L'\xE74F';


// Battery.
static const wchar_t GLYPH_BATTERY_UNKNOWN =
    L'\xE996';

static const wchar_t GLYPH_BATTERY_FULL =
    L'\xE83F';

static const wchar_t GLYPH_BATTERY_CHARGING_9 =
    L'\xE83E';

static const wchar_t GLYPH_BATTERY_CHARGING_10 =
    L'\xEA93';

static const wchar_t GLYPH_BATTERY_SAVER_9 =
    L'\xEA94';

static const wchar_t GLYPH_BATTERY_SAVER_10 =
    L'\xEA95';


// ============================================================
// NETWORK STATES
// ============================================================

enum class NetworkType
{
    None,
    WifiOff,
    WifiDisconnected,
    Wifi,
    Ethernet,
    Other
};


enum class WifiRadioState
{
    Unavailable,
    Off,
    On
};


// ============================================================
// SHELL PROCESS STATE
// ============================================================

enum class ShellProcessState
{
    Unknown,
    ThisProcessIsShell,
    OtherProcessIsShell
};


// ============================================================
// SETTINGS
// ============================================================

struct ModSettings
{
    COLORREF backgroundColor;
    COLORREF pillColor;
    COLORREF foregroundColor;

    bool animationEnabled;
    int animationDuration;

    bool statusAnimations;

    // v5.35
    bool simpleFade;

    bool showApps;
    bool showAppName;
    bool appsAllScreens;

    bool clock24Hour;
    bool showDate;
};


static ModSettings g_settings = {};


// ============================================================
// MOTION (v5.34)
//
// Time-based animation values, the same curves as the motion
// preview: a damped spring (an Apple-style settle with a touch
// of overshoot) and an eased tween. Time comes from
// QueryPerformanceCounter, so every frame shows the right
// position however late it arrives.
//
// Nothing here moves or resizes a window: these values only
// change what is drawn inside the bar and its layered alpha.
// ============================================================

enum MotionMode
{
    MOTION_IDLE = 0,
    MOTION_SPRING,
    MOTION_TWEEN
};


enum MotionEase
{
    EASE_SMOOTH = 0,
    EASE_OUT_CUBIC,
    EASE_IN_CUBIC
};


struct Motion
{
    double value = 1.0;
    double target = 1.0;
    double velocity = 0.0;

    int mode = MOTION_IDLE;
    double delay = 0.0;

    // Spring: period of one oscillation (s) and damping ratio.
    double response = 0.4;
    double damping = 0.8;

    // Tween.
    double duration = 0.2;
    double elapsed = 0.0;
    double from = 1.0;
    int ease = EASE_SMOOTH;
};


static LONGLONG g_qpcFrequency = 0;


static LONGLONG QpcNow()
{
    LARGE_INTEGER counter = {};

    QueryPerformanceCounter(&counter);

    return counter.QuadPart;
}


static LONGLONG QpcFrequency()
{
    if (!g_qpcFrequency)
    {
        LARGE_INTEGER frequency = {};

        QueryPerformanceFrequency(&frequency);

        g_qpcFrequency =
            frequency.QuadPart > 0
                ? frequency.QuadPart
                : 1;
    }

    return g_qpcFrequency;
}


static double NowSeconds()
{
    return
        static_cast<double>(QpcNow()) /
        static_cast<double>(QpcFrequency());
}


// The shared motion clock. While nothing is animating it is
// "idle", and the first animation to start resets it, so a long
// quiet spell never turns into one giant first step.
static double g_motionLastTime = 0.0;

static bool g_motionIdle = true;


static void WakeMotionClock()
{
    if (g_motionIdle)
    {
        g_motionLastTime = NowSeconds();
        g_motionIdle = false;
    }
}


static double Clamp01(
    double v
)
{
    return v < 0.0 ? 0.0 : (v > 1.0 ? 1.0 : v);
}


static double ClampRange(
    double v,
    double lo,
    double hi
)
{
    return v < lo ? lo : (v > hi ? hi : v);
}


static double Lerp(
    double a,
    double b,
    double t
)
{
    return a + (b - a) * t;
}


static double ApplyEase(
    int ease,
    double p
)
{
    switch (ease)
    {
        case EASE_OUT_CUBIC:
        {
            double q = 1.0 - p;
            return 1.0 - q * q * q;
        }

        case EASE_IN_CUBIC:
            return p * p * p;

        default:
            return p * p * (3.0 - 2.0 * p);
    }
}


static void MotionSet(
    Motion& m,
    double value
)
{
    m.value = value;
    m.target = value;
    m.from = value;
    m.velocity = 0.0;
    m.delay = 0.0;
    m.mode = MOTION_IDLE;
}


// Springs keep their current velocity, so retargeting mid-flight
// stays smooth.
static void MotionSpring(
    Motion& m,
    double target,
    double response,
    double damping,
    double delay = 0.0
)
{
    WakeMotionClock();

    m.target = target;
    m.response = response > 0.01 ? response : 0.01;
    m.damping = damping;
    m.delay = delay > 0.0 ? delay : 0.0;
    m.mode = MOTION_SPRING;
}


static void MotionTween(
    Motion& m,
    double target,
    double duration,
    int ease,
    double delay = 0.0
)
{
    WakeMotionClock();

    m.target = target;
    m.duration = duration > 0.001 ? duration : 0.001;
    m.ease = ease;
    m.elapsed = 0.0;
    m.from = m.value;
    m.velocity = 0.0;
    m.delay = delay > 0.0 ? delay : 0.0;
    m.mode = MOTION_TWEEN;
}


static bool MotionBusy(
    const Motion& m
)
{
    return m.mode != MOTION_IDLE;
}


static void MotionStep(
    Motion& m,
    double dt
)
{
    if (m.mode == MOTION_IDLE)
        return;


    if (m.delay > 0.0)
    {
        m.delay -= dt;

        if (m.delay > 0.0)
            return;

        dt = -m.delay;
        m.delay = 0.0;

        if (m.mode == MOTION_TWEEN)
            m.from = m.value;
    }


    if (m.mode == MOTION_SPRING)
    {
        const double twoPi = 6.283185307179586;

        double omega = twoPi / m.response;
        double stiffness = omega * omega;
        double friction = 2.0 * m.damping * omega;


        // Small fixed sub-steps keep the spring stable whatever
        // the frame time.
        int steps = static_cast<int>(ceil(dt / 0.004));

        if (steps < 1)
            steps = 1;

        if (steps > 200)
            steps = 200;


        double h = dt / steps;


        for (int i = 0; i < steps; i++)
        {
            double force =
                -stiffness * (m.value - m.target) -
                friction * m.velocity;

            m.velocity += force * h;
            m.value += m.velocity * h;
        }


        double scale =
            fabs(m.target) > 1.0
                ? fabs(m.target)
                : 1.0;


        if (
            fabs(m.value - m.target) < 5e-4 * scale &&
            fabs(m.velocity) < 5e-3 * scale
        )
        {
            MotionSet(m, m.target);
        }

        return;
    }


    m.elapsed += dt;

    double p = m.elapsed / m.duration;

    if (p > 1.0)
        p = 1.0;

    m.value =
        m.from +
        (m.target - m.from) * ApplyEase(m.ease, p);

    if (p >= 1.0)
        MotionSet(m, m.target);
}


// ============================================================
// BAR INSTANCE
// ============================================================

// Content groups that arrive one after another when the bar
// appears (right to left: clock/date, battery, volume, network,
// Bluetooth, then the open apps on the left).
static const int MOTION_GROUP_COUNT = 6;

static const int MOTION_GROUP_APPS = 5;

// Open-app slots (v5.35).
static const int MAX_APPS = 32;

struct BarInstance
{
    HWND hwnd = nullptr;

    HMONITOR monitor = nullptr;

    RECT monitorRect = {};

    bool appBarRegistered = false;
    bool visualShown = false;

    HFONT iconFont = nullptr;
    HFONT batteryFont = nullptr;
    HFONT timeFont = nullptr;
    HFONT timeStrongFont = nullptr;

    int currentAlpha = 255;
    int targetAlpha = 255;
    int animationStartAlpha = 255;

    DWORD animationStartTick = 0;

    DWORD lastBottomTrigger = 0;
    DWORD showEligibleSince = 0;

    // v5.34 motion. `win` drives the layered alpha
    // (currentAlpha = win * 255); `pill` stretches the centre
    // pill; `groups` fade and slide the status groups.
    Motion win;
    Motion pill;
    Motion groups[MOTION_GROUP_COUNT];

    // How far (96-DPI px) the content sits below its resting
    // place at group value 0.
    double slideDistance = 7.0;

    // Set when something drawn in this bar moved this step.
    bool motionDirty = false;

    // v5.35 open apps, per app slot: `appPresent` pops the icon
    // in/out, `appExpand` opens the highlight with the name.
    // A slot's motions are valid while appGeneration matches
    // the slot's current app.
    Motion appPresent[MAX_APPS];
    Motion appExpand[MAX_APPS];
    unsigned appGeneration[MAX_APPS] = {};
};


// ============================================================
// MONITOR SNAPSHOT
// ============================================================

struct MonitorSnapshotEntry
{
    RECT rect = {};

    bool primary = false;
};


struct MonitorSnapshot
{
    MonitorSnapshotEntry entries[MAX_BARS] = {};

    int count = 0;
};


// ============================================================
// OLD OVERLAY THREAD LIST
// ============================================================

struct OverlayThreadList
{
    DWORD ids[32] = {};

    int count = 0;
};


// ============================================================
// BLUETOOTH API
// ============================================================

struct WH_BLUETOOTH_FIND_RADIO_PARAMS
{
    DWORD dwSize;
};


typedef HANDLE (WINAPI* PFN_BluetoothFindFirstRadio)(
    const WH_BLUETOOTH_FIND_RADIO_PARAMS* params,
    HANDLE* radio
);


typedef BOOL (WINAPI* PFN_BluetoothFindRadioClose)(
    HANDLE findHandle
);


// ============================================================
// WLAN API
// ============================================================

static const DWORD WH_WLAN_CLIENT_VERSION = 2;

static const DWORD WH_WLAN_INTF_OPCODE_RADIO_STATE = 4;

static const DWORD
    WH_WLAN_INTF_OPCODE_REALTIME_CONNECTION_QUALITY = 19;

static const DWORD WH_DOT11_RADIO_STATE_ON = 1;

static const DWORD WH_WLAN_MAX_NAME_LENGTH = 256;
static const DWORD WH_WLAN_MAX_PHY_INDEX = 64;


struct WH_WLAN_INTERFACE_INFO
{
    GUID InterfaceGuid;

    WCHAR strInterfaceDescription[
        WH_WLAN_MAX_NAME_LENGTH
    ];

    DWORD isState;
};


struct WH_WLAN_INTERFACE_INFO_LIST
{
    DWORD dwNumberOfItems;
    DWORD dwIndex;

    WH_WLAN_INTERFACE_INFO InterfaceInfo[1];
};


struct WH_WLAN_PHY_RADIO_STATE
{
    DWORD dwPhyIndex;

    DWORD dot11SoftwareRadioState;
    DWORD dot11HardwareRadioState;
};


struct WH_WLAN_RADIO_STATE
{
    DWORD dwNumberOfPhys;

    WH_WLAN_PHY_RADIO_STATE PhyRadioState[
        WH_WLAN_MAX_PHY_INDEX
    ];
};


struct WH_WLAN_REALTIME_CONNECTION_QUALITY
{
    DWORD dot11PhyType;

    ULONG ulLinkQuality;
    ULONG ulRxRate;
    ULONG ulTxRate;

    BOOL bIsMLOConnection;
    ULONG ulNumLinks;
};


typedef DWORD (WINAPI* PFN_WlanOpenHandle)(
    DWORD,
    PVOID,
    PDWORD,
    PHANDLE
);


typedef DWORD (WINAPI* PFN_WlanCloseHandle)(
    HANDLE,
    PVOID
);


typedef DWORD (WINAPI* PFN_WlanEnumInterfaces)(
    HANDLE,
    PVOID,
    WH_WLAN_INTERFACE_INFO_LIST**
);


typedef DWORD (WINAPI* PFN_WlanQueryInterface)(
    HANDLE,
    const GUID*,
    DWORD,
    PVOID,
    PDWORD,
    PVOID*,
    PVOID
);


typedef VOID (WINAPI* PFN_WlanFreeMemory)(
    PVOID
);


// ============================================================
// GLOBALS
// ============================================================

static HINSTANCE g_instance = nullptr;

static HANDLE g_uiThread = nullptr;

static DWORD g_uiThreadId = 0;

static HANDLE g_stopEvent = nullptr;

static HWND g_controllerWindow = nullptr;

static BarInstance g_bars[MAX_BARS] = {};

static int g_barCount = 0;

static UINT g_appBarCallbackMessage = 0;

static HBRUSH g_barBrush = nullptr;

static bool g_isShellExplorer = false;


// ============================================================
// GDI+ (anti-aliased shapes)
// ============================================================

static ULONG_PTR g_gdiplusToken = 0;

static bool g_gdiplusReady = false;


// ============================================================
// FOREGROUND / MAXIMIZE TRACKING
// ============================================================

static HWND g_lastForegroundWindow = nullptr;

static bool g_lastForegroundMaximized = false;

static DWORD g_lastAppBarRefresh = 0;


// ============================================================
// BLUETOOTH GLOBALS
// ============================================================

static HMODULE g_bluetoothModule = nullptr;

static PFN_BluetoothFindFirstRadio
    g_BluetoothFindFirstRadio = nullptr;

static PFN_BluetoothFindRadioClose
    g_BluetoothFindRadioClose = nullptr;


// ============================================================
// WLAN GLOBALS
// ============================================================

static HMODULE g_wlanModule = nullptr;

static PFN_WlanOpenHandle
    g_WlanOpenHandle = nullptr;

static PFN_WlanCloseHandle
    g_WlanCloseHandle = nullptr;

static PFN_WlanEnumInterfaces
    g_WlanEnumInterfaces = nullptr;

static PFN_WlanQueryInterface
    g_WlanQueryInterface = nullptr;

static PFN_WlanFreeMemory
    g_WlanFreeMemory = nullptr;


// ============================================================
// CACHED STATUS
// ============================================================

static NetworkType g_cachedNetworkType =
    NetworkType::None;


static WifiRadioState g_cachedWifiRadioState =
    WifiRadioState::Unavailable;


static bool g_cachedWifiConnected = false;

static int g_cachedWifiSignalQuality = -1;

static bool g_cachedBluetoothOn = false;

static float g_cachedVolume = 0.0f;

static bool g_cachedMuted = false;

static int g_cachedBattery = -1;

static bool g_cachedCharging = false;

static bool g_cachedBatterySaver = false;

static bool g_cachedACConnected = false;

static DWORD g_lastStatusUpdate = 0;

static DWORD g_lastNetworkUpdate = 0;

static int g_lastClockMinuteKey = -1;


// ============================================================
// TOPOLOGY
// ============================================================

static MonitorSnapshot g_monitorSnapshot = {};

static DWORD g_lastTopologyCheck = 0;

static DWORD g_topologyMismatchSince = 0;

static DWORD g_shellReadySince = 0;

static DWORD g_lastBarRetry = 0;


// ============================================================
// FORWARD DECLARATIONS
// ============================================================

static void UpdateBars();

static void DestroyAllBars();

static bool CreateBarForMonitor(
    HMONITOR monitor
);


// ============================================================
// HELPERS
// ============================================================

static int ClampInt(
    int value,
    int minimum,
    int maximum
)
{
    if (value < minimum)
        return minimum;

    if (value > maximum)
        return maximum;

    return value;
}


static bool RectEquals(
    const RECT& a,
    const RECT& b
)
{
    return
        a.left == b.left &&
        a.top == b.top &&
        a.right == b.right &&
        a.bottom == b.bottom;
}


static bool GetMonitorRectSafe(
    HMONITOR monitor,
    RECT* rect
)
{
    if (
        !monitor ||
        !rect
    )
    {
        return false;
    }


    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            monitor,
            &mi
        )
    )
    {
        return false;
    }


    *rect =
        mi.rcMonitor;


    return true;
}


// ============================================================
// SHELL PROCESS DETECTION
// ============================================================

static ShellProcessState QueryShellProcessState()
{
    DWORD currentPid =
        GetCurrentProcessId();


    HWND taskbar =
        FindWindowW(
            L"Shell_TrayWnd",
            nullptr
        );


    if (
        taskbar &&
        IsWindow(taskbar)
    )
    {
        DWORD taskbarPid = 0;


        GetWindowThreadProcessId(
            taskbar,
            &taskbarPid
        );


        if (taskbarPid)
        {
            return
                taskbarPid == currentPid
                    ? ShellProcessState::ThisProcessIsShell
                    : ShellProcessState::OtherProcessIsShell;
        }
    }


    HWND shellWindow =
        GetShellWindow();


    if (
        shellWindow &&
        IsWindow(shellWindow)
    )
    {
        DWORD shellPid = 0;


        GetWindowThreadProcessId(
            shellWindow,
            &shellPid
        );


        if (shellPid)
        {
            return
                shellPid == currentPid
                    ? ShellProcessState::ThisProcessIsShell
                    : ShellProcessState::OtherProcessIsShell;
        }
    }


    return
        ShellProcessState::Unknown;
}


// ============================================================
// WAIT FOR WINDOWS SHELL
// ============================================================

static bool WaitUntilShellProcessIsKnown()
{
    while (true)
    {
        if (
            g_stopEvent &&
            WaitForSingleObject(
                g_stopEvent,
                0
            ) ==
            WAIT_OBJECT_0
        )
        {
            return false;
        }


        ShellProcessState state =
            QueryShellProcessState();


        if (
            state ==
            ShellProcessState::ThisProcessIsShell
        )
        {
            return true;
        }


        if (
            state ==
            ShellProcessState::OtherProcessIsShell
        )
        {
            return false;
        }


        if (g_stopEvent)
        {
            if (
                WaitForSingleObject(
                    g_stopEvent,
                    250
                ) ==
                WAIT_OBJECT_0
            )
            {
                return false;
            }
        }
        else
        {
            Sleep(250);
        }
    }
}


// ============================================================
// COLOR BLENDING
// ============================================================

static COLORREF BlendColor(
    COLORREF background,
    COLORREF foreground,
    int foregroundWeight
)
{
    foregroundWeight =
        ClampInt(
            foregroundWeight,
            0,
            255
        );


    int backgroundWeight =
        255 -
        foregroundWeight;


    int r =
        (
            GetRValue(background) *
            backgroundWeight +

            GetRValue(foreground) *
            foregroundWeight
        ) /
        255;


    int g =
        (
            GetGValue(background) *
            backgroundWeight +

            GetGValue(foreground) *
            foregroundWeight
        ) /
        255;


    int b =
        (
            GetBValue(background) *
            backgroundWeight +

            GetBValue(foreground) *
            foregroundWeight
        ) /
        255;


    return RGB(r, g, b);
}


// ============================================================
// WIFI LEVEL
// ============================================================

static int GetWifiSignalLevel(
    int quality
)
{
    if (quality < 0)
        return 4;

    if (quality < 25)
        return 1;

    if (quality < 50)
        return 2;

    if (quality < 75)
        return 3;

    return 4;
}


// ============================================================
// SETTINGS
// ============================================================

// ------------------------------------------------------------
// v5.35: friendly settings. Themes and hex colors replace the
// old red/green/blue numbers; dropdowns replace milliseconds.
// ------------------------------------------------------------

struct ThemeColors
{
    const wchar_t* id;
    COLORREF background;
    COLORREF pill;
    COLORREF text;
};


static const ThemeColors THEMES[] =
{
    { L"dark",     RGB(32, 32, 32),    RGB(210, 210, 210), RGB(245, 245, 245) },
    { L"black",    RGB(0, 0, 0),       RGB(200, 200, 200), RGB(245, 245, 245) },
    { L"graphite", RGB(55, 55, 55),    RGB(180, 180, 180), RGB(245, 245, 245) },
    { L"midnight", RGB(22, 27, 38),    RGB(190, 200, 215), RGB(235, 240, 247) },
    { L"light",    RGB(243, 243, 243), RGB(70, 70, 70),    RGB(28, 28, 28) }
};


// Reads a string setting and compares it, freeing it afterwards.
static bool StringSettingIs(
    const wchar_t* name,
    const wchar_t* value
)
{
    PCWSTR text =
        Wh_GetStringSetting(name);

    bool match =
        text &&
        _wcsicmp(text, value) == 0;

    Wh_FreeStringSetting(text);

    return match;
}


static int HexDigit(
    wchar_t c
)
{
    if (c >= L'0' && c <= L'9')
        return c - L'0';

    if (c >= L'a' && c <= L'f')
        return c - L'a' + 10;

    if (c >= L'A' && c <= L'F')
        return c - L'A' + 10;

    return -1;
}


// Accepts "#RRGGBB", "RRGGBB", "#RGB" or "RGB", with spaces
// around it.
static bool ParseHexColor(
    const wchar_t* text,
    COLORREF* out
)
{
    if (!text)
        return false;

    while (*text == L' ' || *text == L'\t')
        text++;

    if (*text == L'#')
        text++;

    int digits[6] = {};
    int count = 0;

    for (; *text && *text != L' ' && *text != L'\t'; text++)
    {
        if (count >= 6)
            return false;

        int d = HexDigit(*text);

        if (d < 0)
            return false;

        digits[count++] = d;
    }

    while (*text == L' ' || *text == L'\t')
        text++;

    if (*text)
        return false;

    if (count == 3)
    {
        *out = RGB(digits[0] * 17, digits[1] * 17, digits[2] * 17);
        return true;
    }

    if (count == 6)
    {
        *out =
            RGB(
                digits[0] * 16 + digits[1],
                digits[2] * 16 + digits[3],
                digits[4] * 16 + digits[5]
            );

        return true;
    }

    return false;
}


static COLORREF ReadColorSetting(
    const wchar_t* name,
    COLORREF fallback
)
{
    PCWSTR text =
        Wh_GetStringSetting(name);

    COLORREF color = fallback;

    if (!ParseHexColor(text, &color))
        color = fallback;

    Wh_FreeStringSetting(text);

    return color;
}


static void LoadSettings()
{
    // Colors.
    const ThemeColors* theme = &THEMES[0];

    for (const ThemeColors& candidate : THEMES)
    {
        if (StringSettingIs(L"appearance.theme", candidate.id))
            theme = &candidate;
    }


    g_settings.backgroundColor = theme->background;
    g_settings.pillColor = theme->pill;
    g_settings.foregroundColor = theme->text;


    if (StringSettingIs(L"appearance.theme", L"custom"))
    {
        g_settings.backgroundColor =
            ReadColorSetting(L"customColors.background", THEMES[0].background);

        g_settings.pillColor =
            ReadColorSetting(L"customColors.pill", THEMES[0].pill);

        g_settings.foregroundColor =
            ReadColorSetting(L"customColors.text", THEMES[0].text);
    }


    // Animation. Speed maps onto the old duration (180 ms =
    // normal), which everything else is built on.
    bool off = StringSettingIs(L"animation.style", L"off");

    g_settings.simpleFade =
        StringSettingIs(L"animation.style", L"fade");

    g_settings.animationEnabled = !off;

    g_settings.animationDuration =
        StringSettingIs(L"animation.speed", L"slow") ? 270 :
        StringSettingIs(L"animation.speed", L"fast") ? 120 :
        180;

    g_settings.statusAnimations =
        Wh_GetIntSetting(L"animation.statusChanges") != 0;


    // Open apps.
    g_settings.showApps =
        Wh_GetIntSetting(L"openApps.show") != 0;

    g_settings.showAppName =
        Wh_GetIntSetting(L"openApps.showName") != 0;

    g_settings.appsAllScreens =
        StringSettingIs(L"openApps.screens", L"all");


    // Clock.
    g_settings.clock24Hour =
        StringSettingIs(L"clock.format", L"24h");

    g_settings.showDate =
        Wh_GetIntSetting(L"clock.showDate") != 0;
}


// ============================================================
// DPI
// ============================================================

static int ScaleForDpi(
    int value,
    UINT dpi
)
{
    return
        MulDiv(
            value,
            dpi,
            96
        );
}


static UINT GetDpiSafe(
    HWND hwnd
)
{
    if (hwnd)
    {
        UINT dpi =
            GetDpiForWindow(
                hwnd
            );


        if (dpi)
            return dpi;
    }


    HDC dc =
        GetDC(
            nullptr
        );


    if (dc)
    {
        int dpi =
            GetDeviceCaps(
                dc,
                LOGPIXELSX
            );


        ReleaseDC(
            nullptr,
            dc
        );


        if (dpi > 0)
        {
            return
                static_cast<UINT>(
                    dpi
                );
        }
    }


    return 96;
}


// ============================================================
// BAR LOOKUP
// ============================================================

static BarInstance* GetBarFromWindow(
    HWND hwnd
)
{
    return
        reinterpret_cast<BarInstance*>(
            GetWindowLongPtrW(
                hwnd,
                GWLP_USERDATA
            )
        );
}


// ============================================================
// SHELL READY
// ============================================================

static bool IsShellTaskbarReady()
{
    HWND taskbar =
        FindWindowW(
            L"Shell_TrayWnd",
            nullptr
        );


    if (
        !taskbar ||
        !IsWindow(taskbar)
    )
    {
        return false;
    }


    DWORD pid = 0;


    GetWindowThreadProcessId(
        taskbar,
        &pid
    );


    return
        pid ==
        GetCurrentProcessId();
}


// ============================================================
// OLD OVERLAY CLEANUP
// ============================================================

static bool OverlayThreadAlreadyListed(
    const OverlayThreadList* list,
    DWORD threadId
)
{
    if (!list)
        return false;


    for (
        int i = 0;
        i < list->count;
        i++
    )
    {
        if (
            list->ids[i] ==
            threadId
        )
        {
            return true;
        }
    }


    return false;
}


static void AddOverlayThread(
    OverlayThreadList* list,
    DWORD threadId
)
{
    if (
        !list ||
        threadId == 0 ||
        threadId ==
            GetCurrentThreadId()
    )
    {
        return;
    }


    if (
        OverlayThreadAlreadyListed(
            list,
            threadId
        )
    )
    {
        return;
    }


    if (
        list->count >= 32
    )
    {
        return;
    }


    list->ids[
        list->count++
    ] =
        threadId;
}


static BOOL CALLBACK FindOldOverlayWindowsProc(
    HWND hwnd,
    LPARAM lParam
)
{
    OverlayThreadList* list =
        reinterpret_cast<
            OverlayThreadList*
        >(
            lParam
        );


    wchar_t className[160] = {};


    if (
        !GetClassNameW(
            hwnd,
            className,
            160
        )
    )
    {
        return TRUE;
    }


    static const wchar_t prefix[] =
        L"WindhawkTabletTaskbarV5";


    size_t prefixLength =
        wcslen(prefix);


    if (
        wcsncmp(
            className,
            prefix,
            prefixLength
        ) != 0
    )
    {
        return TRUE;
    }


    DWORD threadId =
        GetWindowThreadProcessId(
            hwnd,
            nullptr
        );


    AddOverlayThread(
        list,
        threadId
    );


    return TRUE;
}


static void StopOldOverlayThreads()
{
    OverlayThreadList list = {};


    EnumWindows(
        FindOldOverlayWindowsProc,
        reinterpret_cast<LPARAM>(
            &list
        )
    );


    for (
        int i = 0;
        i < list.count;
        i++
    )
    {
        HANDLE thread =
            OpenThread(
                SYNCHRONIZE,
                FALSE,
                list.ids[i]
            );


        PostThreadMessageW(
            list.ids[i],
            WM_QUIT,
            0,
            0
        );


        if (thread)
        {
            WaitForSingleObject(
                thread,
                2500
            );


            CloseHandle(
                thread
            );
        }
    }


    if (
        list.count >
        0
    )
    {
        Sleep(200);
    }
}


// ============================================================
// WLAN INITIALIZATION
// ============================================================

static void InitializeWlanApi()
{
    if (g_wlanModule)
        return;


    g_wlanModule =
        LoadLibraryW(
            L"wlanapi.dll"
        );


    if (!g_wlanModule)
        return;


    g_WlanOpenHandle =
        reinterpret_cast<
            PFN_WlanOpenHandle
        >(
            GetProcAddress(
                g_wlanModule,
                "WlanOpenHandle"
            )
        );


    g_WlanCloseHandle =
        reinterpret_cast<
            PFN_WlanCloseHandle
        >(
            GetProcAddress(
                g_wlanModule,
                "WlanCloseHandle"
            )
        );


    g_WlanEnumInterfaces =
        reinterpret_cast<
            PFN_WlanEnumInterfaces
        >(
            GetProcAddress(
                g_wlanModule,
                "WlanEnumInterfaces"
            )
        );


    g_WlanQueryInterface =
        reinterpret_cast<
            PFN_WlanQueryInterface
        >(
            GetProcAddress(
                g_wlanModule,
                "WlanQueryInterface"
            )
        );


    g_WlanFreeMemory =
        reinterpret_cast<
            PFN_WlanFreeMemory
        >(
            GetProcAddress(
                g_wlanModule,
                "WlanFreeMemory"
            )
        );


    if (
        !g_WlanOpenHandle ||
        !g_WlanCloseHandle ||
        !g_WlanEnumInterfaces ||
        !g_WlanQueryInterface ||
        !g_WlanFreeMemory
    )
    {
        FreeLibrary(
            g_wlanModule
        );


        g_wlanModule = nullptr;

        g_WlanOpenHandle = nullptr;
        g_WlanCloseHandle = nullptr;
        g_WlanEnumInterfaces = nullptr;
        g_WlanQueryInterface = nullptr;
        g_WlanFreeMemory = nullptr;
    }
}


// ============================================================
// WIFI ADAPTER
// ============================================================

static bool HasWifiAdapter()
{
    ULONG size = 0;


    DWORD result =
        GetIfTable(
            nullptr,
            &size,
            FALSE
        );


    if (
        result !=
            ERROR_INSUFFICIENT_BUFFER ||
        size == 0
    )
    {
        return false;
    }


    PMIB_IFTABLE table =
        reinterpret_cast<
            PMIB_IFTABLE
        >(
            HeapAlloc(
                GetProcessHeap(),
                HEAP_ZERO_MEMORY,
                size
            )
        );


    if (!table)
        return false;


    result =
        GetIfTable(
            table,
            &size,
            FALSE
        );


    if (
        result !=
        NO_ERROR
    )
    {
        HeapFree(
            GetProcessHeap(),
            0,
            table
        );


        return false;
    }


    bool found = false;


    for (
        DWORD i = 0;
        i < table->dwNumEntries;
        i++
    )
    {
        if (
            table->table[i].dwType ==
            IF_TYPE_IEEE80211
        )
        {
            found = true;

            break;
        }
    }


    HeapFree(
        GetProcessHeap(),
        0,
        table
    );


    return found;
}


// ============================================================
// WIFI RADIO
// ============================================================

static WifiRadioState QueryWifiRadioState()
{
    InitializeWlanApi();


    if (
        !g_WlanOpenHandle ||
        !g_WlanCloseHandle ||
        !g_WlanEnumInterfaces ||
        !g_WlanQueryInterface ||
        !g_WlanFreeMemory
    )
    {
        return
            WifiRadioState::Unavailable;
    }


    DWORD version = 0;

    HANDLE client = nullptr;


    DWORD result =
        g_WlanOpenHandle(
            WH_WLAN_CLIENT_VERSION,
            nullptr,
            &version,
            &client
        );


    if (
        result !=
            ERROR_SUCCESS ||
        !client
    )
    {
        return
            WifiRadioState::Unavailable;
    }


    WH_WLAN_INTERFACE_INFO_LIST* list =
        nullptr;


    result =
        g_WlanEnumInterfaces(
            client,
            nullptr,
            &list
        );


    if (
        result !=
        ERROR_SUCCESS
    )
    {
        g_WlanCloseHandle(
            client,
            nullptr
        );


        return
            WifiRadioState::Unavailable;
    }


    bool sawInterface = false;
    bool queried = false;
    bool anyOn = false;


    if (list)
    {
        for (
            DWORD i = 0;
            i < list->dwNumberOfItems;
            i++
        )
        {
            sawInterface = true;


            WH_WLAN_INTERFACE_INFO* info =
                &list->InterfaceInfo[i];


            DWORD dataSize = 0;

            PVOID data = nullptr;


            DWORD queryResult =
                g_WlanQueryInterface(
                    client,
                    &info->InterfaceGuid,
                    WH_WLAN_INTF_OPCODE_RADIO_STATE,
                    nullptr,
                    &dataSize,
                    &data,
                    nullptr
                );


            if (
                queryResult ==
                    ERROR_SUCCESS &&
                data
            )
            {
                queried = true;


                WH_WLAN_RADIO_STATE* radio =
                    reinterpret_cast<
                        WH_WLAN_RADIO_STATE*
                    >(
                        data
                    );


                DWORD count =
                    radio->dwNumberOfPhys;


                if (
                    count >
                    WH_WLAN_MAX_PHY_INDEX
                )
                {
                    count =
                        WH_WLAN_MAX_PHY_INDEX;
                }


                for (
                    DWORD p = 0;
                    p < count;
                    p++
                )
                {
                    const WH_WLAN_PHY_RADIO_STATE&
                        state =
                            radio->PhyRadioState[p];


                    if (
                        state.dot11SoftwareRadioState ==
                            WH_DOT11_RADIO_STATE_ON &&

                        state.dot11HardwareRadioState ==
                            WH_DOT11_RADIO_STATE_ON
                    )
                    {
                        anyOn = true;
                    }
                }


                g_WlanFreeMemory(
                    data
                );
            }
        }


        g_WlanFreeMemory(
            list
        );
    }


    g_WlanCloseHandle(
        client,
        nullptr
    );


    if (anyOn)
        return WifiRadioState::On;


    if (queried)
        return WifiRadioState::Off;


    if (
        !sawInterface &&
        HasWifiAdapter()
    )
    {
        return
            WifiRadioState::Off;
    }


    return
        WifiRadioState::Unavailable;
}


// ============================================================
// WIFI CONNECTION
// ============================================================

static bool QueryWifiConnected()
{
    InitializeWlanApi();


    if (
        !g_WlanOpenHandle ||
        !g_WlanCloseHandle ||
        !g_WlanEnumInterfaces ||
        !g_WlanFreeMemory
    )
    {
        return false;
    }


    DWORD version = 0;

    HANDLE client = nullptr;


    if (
        g_WlanOpenHandle(
            WH_WLAN_CLIENT_VERSION,
            nullptr,
            &version,
            &client
        ) !=
            ERROR_SUCCESS ||
        !client
    )
    {
        return false;
    }


    WH_WLAN_INTERFACE_INFO_LIST* list =
        nullptr;


    if (
        g_WlanEnumInterfaces(
            client,
            nullptr,
            &list
        ) !=
        ERROR_SUCCESS
    )
    {
        g_WlanCloseHandle(
            client,
            nullptr
        );


        return false;
    }


    bool connected = false;


    if (list)
    {
        for (
            DWORD i = 0;
            i < list->dwNumberOfItems;
            i++
        )
        {
            DWORD state =
                list->InterfaceInfo[i]
                    .isState;


            if (
                state == 1 ||
                state == 2
            )
            {
                connected = true;

                break;
            }
        }


        g_WlanFreeMemory(
            list
        );
    }


    g_WlanCloseHandle(
        client,
        nullptr
    );


    return connected;
}


// ============================================================
// WIFI SIGNAL
// ============================================================

static int QueryWifiSignalQuality()
{
    InitializeWlanApi();


    if (
        !g_WlanOpenHandle ||
        !g_WlanCloseHandle ||
        !g_WlanEnumInterfaces ||
        !g_WlanQueryInterface ||
        !g_WlanFreeMemory
    )
    {
        return -1;
    }


    DWORD version = 0;

    HANDLE client = nullptr;


    if (
        g_WlanOpenHandle(
            WH_WLAN_CLIENT_VERSION,
            nullptr,
            &version,
            &client
        ) !=
            ERROR_SUCCESS ||
        !client
    )
    {
        return -1;
    }


    WH_WLAN_INTERFACE_INFO_LIST* list =
        nullptr;


    if (
        g_WlanEnumInterfaces(
            client,
            nullptr,
            &list
        ) !=
        ERROR_SUCCESS
    )
    {
        g_WlanCloseHandle(
            client,
            nullptr
        );


        return -1;
    }


    int best = -1;


    if (list)
    {
        for (
            DWORD i = 0;
            i < list->dwNumberOfItems;
            i++
        )
        {
            WH_WLAN_INTERFACE_INFO* info =
                &list->InterfaceInfo[i];


            if (
                info->isState != 1 &&
                info->isState != 2
            )
            {
                continue;
            }


            DWORD dataSize = 0;

            PVOID data = nullptr;


            DWORD queryResult =
                g_WlanQueryInterface(
                    client,
                    &info->InterfaceGuid,
                    WH_WLAN_INTF_OPCODE_REALTIME_CONNECTION_QUALITY,
                    nullptr,
                    &dataSize,
                    &data,
                    nullptr
                );


            if (
                queryResult ==
                    ERROR_SUCCESS &&
                data &&
                dataSize >=
                    sizeof(
                        WH_WLAN_REALTIME_CONNECTION_QUALITY
                    )
            )
            {
                WH_WLAN_REALTIME_CONNECTION_QUALITY*
                    quality =
                        reinterpret_cast<
                            WH_WLAN_REALTIME_CONNECTION_QUALITY*
                        >(
                            data
                        );


                int value =
                    ClampInt(
                        static_cast<int>(
                            quality->ulLinkQuality
                        ),
                        0,
                        100
                    );


                if (value > best)
                    best = value;
            }


            if (data)
            {
                g_WlanFreeMemory(
                    data
                );
            }
        }


        g_WlanFreeMemory(
            list
        );
    }


    g_WlanCloseHandle(
        client,
        nullptr
    );


    return best;
}


// ============================================================
// BLUETOOTH INITIALIZATION
// ============================================================

static void InitializeBluetoothApi()
{
    if (g_bluetoothModule)
        return;


    g_bluetoothModule =
        LoadLibraryW(
            L"bthprops.cpl"
        );


    if (!g_bluetoothModule)
        return;


    g_BluetoothFindFirstRadio =
        reinterpret_cast<
            PFN_BluetoothFindFirstRadio
        >(
            GetProcAddress(
                g_bluetoothModule,
                "BluetoothFindFirstRadio"
            )
        );


    g_BluetoothFindRadioClose =
        reinterpret_cast<
            PFN_BluetoothFindRadioClose
        >(
            GetProcAddress(
                g_bluetoothModule,
                "BluetoothFindRadioClose"
            )
        );


    if (
        !g_BluetoothFindFirstRadio ||
        !g_BluetoothFindRadioClose
    )
    {
        FreeLibrary(
            g_bluetoothModule
        );


        g_bluetoothModule = nullptr;

        g_BluetoothFindFirstRadio = nullptr;
        g_BluetoothFindRadioClose = nullptr;
    }
}


// ============================================================
// BLUETOOTH STATE
// ============================================================

static bool QueryBluetoothOn()
{
    InitializeBluetoothApi();


    if (
        !g_BluetoothFindFirstRadio ||
        !g_BluetoothFindRadioClose
    )
    {
        return false;
    }


    WH_BLUETOOTH_FIND_RADIO_PARAMS params = {};

    params.dwSize =
        sizeof(params);


    HANDLE radio = nullptr;


    HANDLE find =
        g_BluetoothFindFirstRadio(
            &params,
            &radio
        );


    if (!find)
        return false;


    bool on =
        radio != nullptr;


    if (radio)
        CloseHandle(radio);


    g_BluetoothFindRadioClose(
        find
    );


    return on;
}


// ============================================================
// NATIVE TASKBAR LOOKUP
// ============================================================

struct SecondaryTaskbarSearch
{
    HMONITOR monitor = nullptr;

    HWND result = nullptr;
};


static BOOL CALLBACK FindSecondaryTaskbarProc(
    HWND hwnd,
    LPARAM lParam
)
{
    SecondaryTaskbarSearch* search =
        reinterpret_cast<
            SecondaryTaskbarSearch*
        >(
            lParam
        );


    wchar_t className[128] = {};


    if (
        !GetClassNameW(
            hwnd,
            className,
            128
        )
    )
    {
        return TRUE;
    }


    if (
        wcscmp(
            className,
            L"Shell_SecondaryTrayWnd"
        ) != 0
    )
    {
        return TRUE;
    }


    HMONITOR monitor =
        MonitorFromWindow(
            hwnd,
            MONITOR_DEFAULTTONEAREST
        );


    if (
        monitor ==
        search->monitor
    )
    {
        search->result =
            hwnd;


        return FALSE;
    }


    return TRUE;
}


static HWND FindNativeTaskbarForMonitor(
    HMONITOR monitor
)
{
    HWND primary =
        FindWindowW(
            L"Shell_TrayWnd",
            nullptr
        );


    if (primary)
    {
        HMONITOR primaryMonitor =
            MonitorFromWindow(
                primary,
                MONITOR_DEFAULTTONEAREST
            );


        if (
            primaryMonitor ==
            monitor
        )
        {
            return primary;
        }
    }


    SecondaryTaskbarSearch search = {};

    search.monitor =
        monitor;


    EnumWindows(
        FindSecondaryTaskbarProc,
        reinterpret_cast<LPARAM>(
            &search
        )
    );


    return
        search.result;
}


// ============================================================
// NATIVE TASKBAR EXPANDED
// ============================================================

static bool IsNativeTaskbarExpanded(
    HMONITOR monitor
)
{
    HWND taskbar =
        FindNativeTaskbarForMonitor(
            monitor
        );


    if (
        !taskbar ||
        !IsWindowVisible(taskbar)
    )
    {
        return false;
    }


    RECT taskbarRect = {};


    if (
        !GetWindowRect(
            taskbar,
            &taskbarRect
        )
    )
    {
        return false;
    }


    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            monitor,
            &mi
        )
    )
    {
        return false;
    }


    UINT dpi =
        GetDpiSafe(
            taskbar
        );


    // v5.37: normally the work area ends at the top of our bar.
    // When Windows' auto-hide is off, the taskbar reserves its
    // own space and the work area ends at the taskbar's top
    // instead, which made a fully visible taskbar measure as 0.
    // Never measure from higher up than our own bar.
    int barTop =
        mi.rcMonitor.bottom -
        ScaleForDpi(
            BASE_BAR_HEIGHT,
            dpi
        );


    int referenceBottom =
        mi.rcWork.bottom > barTop
            ? mi.rcWork.bottom
            : barTop;


    int visibleAboveWorkArea =
        referenceBottom -
        taskbarRect.top;


    int threshold =
        ScaleForDpi(
            10,
            dpi
        );


    if (
        threshold <
        8
    )
    {
        threshold = 8;
    }


    return
        visibleAboveWorkArea >=
        threshold;
}


// ============================================================
// CURSOR AT BOTTOM
// ============================================================

static bool IsCursorAtBottom(
    HMONITOR monitor
)
{
    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            monitor,
            &mi
        )
    )
    {
        return false;
    }


    POINT cursor = {};


    if (
        !GetCursorPos(
            &cursor
        )
    )
    {
        return false;
    }


    if (
        cursor.x <
            mi.rcMonitor.left ||

        cursor.x >=
            mi.rcMonitor.right
    )
    {
        return false;
    }


    return
        cursor.y >=
        mi.rcMonitor.bottom - 2;
}


// ============================================================
// FULLSCREEN
// ============================================================

static bool IsFullscreenWindowOnMonitor(
    HMONITOR monitor
)
{
    HWND foreground =
        GetForegroundWindow();


    if (!foreground)
        return false;


    if (
        !IsWindowVisible(
            foreground
        ) ||

        IsIconic(
            foreground
        )
    )
    {
        return false;
    }


    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            g_bars[i].hwnd &&
            g_bars[i].hwnd ==
                foreground
        )
        {
            return false;
        }
    }


    wchar_t className[128] = {};


    GetClassNameW(
        foreground,
        className,
        128
    );


    if (
        wcscmp(
            className,
            L"Shell_TrayWnd"
        ) == 0 ||

        wcscmp(
            className,
            L"Shell_SecondaryTrayWnd"
        ) == 0 ||

        wcscmp(
            className,
            L"Progman"
        ) == 0 ||

        wcscmp(
            className,
            L"WorkerW"
        ) == 0
    )
    {
        return false;
    }


    HMONITOR foregroundMonitor =
        MonitorFromWindow(
            foreground,
            MONITOR_DEFAULTTONEAREST
        );


    if (
        foregroundMonitor !=
        monitor
    )
    {
        return false;
    }


    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            monitor,
            &mi
        )
    )
    {
        return false;
    }


    RECT windowRect = {};


    if (
        !GetWindowRect(
            foreground,
            &windowRect
        )
    )
    {
        return false;
    }


    const int tolerance = 3;


    return
        windowRect.left <=
            mi.rcMonitor.left +
                tolerance &&

        windowRect.top <=
            mi.rcMonitor.top +
                tolerance &&

        windowRect.right >=
            mi.rcMonitor.right -
                tolerance &&

        windowRect.bottom >=
            mi.rcMonitor.bottom -
                tolerance;
}


// ============================================================
// BATTERY STATE
// ============================================================

static void UpdateBatteryState()
{
    SYSTEM_POWER_STATUS power = {};


    if (
        !GetSystemPowerStatus(
            &power
        )
    )
    {
        g_cachedBattery = -1;

        g_cachedCharging = false;

        g_cachedBatterySaver = false;

        g_cachedACConnected = false;


        return;
    }


    g_cachedBattery =
        power.BatteryLifePercent ==
            255
            ? -1
            : power.BatteryLifePercent;


    g_cachedACConnected =
        power.ACLineStatus == 1;


    g_cachedCharging =
        (
            power.BatteryFlag &
            8
        ) != 0;


    g_cachedBatterySaver =
        power.SystemStatusFlag !=
        0;
}


// v5.36: on the charger, like the Windows battery icon.
//
// Windows clears its "charging" flag while a plugged-in battery
// rests (e.g. held at 95% to protect it), so that flag alone
// would make a plugged-in laptop look unplugged.
static bool IsBatteryOnCharger()
{
    return
        g_cachedCharging ||
        (
            g_cachedACConnected &&
            g_cachedBattery >= 0
        );
}


// ============================================================
// BATTERY COLOR
// ============================================================

static COLORREF GetBatteryColor()
{
    if (g_cachedBatterySaver)
    {
        return
            BATTERY_SAVER_COLOR;
    }


    if (
        g_cachedBattery >=
        100
    )
    {
        return
            BATTERY_FULL_COLOR;
    }


    return
        g_settings.foregroundColor;
}


// ============================================================
// BATTERY GLYPH
// ============================================================

static wchar_t GetBatteryGlyph()
{
    if (
        g_cachedBattery <
        0
    )
    {
        return
            GLYPH_BATTERY_UNKNOWN;
    }


    int percent =
        ClampInt(
            g_cachedBattery,
            0,
            100
        );


    if (IsBatteryOnCharger())
    {
        if (
            percent >=
            100
        )
        {
            return
                GLYPH_BATTERY_CHARGING_10;
        }


        if (
            percent >=
            90
        )
        {
            return
                GLYPH_BATTERY_CHARGING_9;
        }


        int level =
            percent /
            10;


        if (level < 0)
            level = 0;


        if (level > 8)
            level = 8;


        return
            static_cast<wchar_t>(
                0xE85A +
                level
            );
    }


    if (g_cachedBatterySaver)
    {
        if (
            percent >=
            100
        )
        {
            return
                GLYPH_BATTERY_SAVER_10;
        }


        if (
            percent >=
            90
        )
        {
            return
                GLYPH_BATTERY_SAVER_9;
        }


        int level =
            percent /
            10;


        if (level < 0)
            level = 0;


        if (level > 8)
            level = 8;


        return
            static_cast<wchar_t>(
                0xE863 +
                level
            );
    }


    if (
        percent >=
        100
    )
    {
        return
            GLYPH_BATTERY_FULL;
    }


    int level =
        percent /
        10;


    if (level < 0)
        level = 0;


    if (level > 9)
        level = 9;


    return
        static_cast<wchar_t>(
            0xE850 +
            level
        );
}


// ============================================================
// BATTERY TEXT
// ============================================================

static void GetBatteryDisplayText(
    wchar_t* buffer,
    size_t count
)
{
    if (
        !buffer ||
        count == 0
    )
    {
        return;
    }


    buffer[0] =
        L'\0';


    if (
        g_cachedBattery <
        0
    )
    {
        return;
    }


    if (
        g_cachedACConnected &&
        g_cachedBattery >=
        100
    )
    {
        swprintf_s(
            buffer,
            count,
            L"%d%% Fully charged",
            g_cachedBattery
        );


        return;
    }


    if (g_cachedCharging)
    {
        swprintf_s(
            buffer,
            count,
            L"%d%% Charging",
            g_cachedBattery
        );


        return;
    }


    // Plugged in, but the battery is resting.
    if (IsBatteryOnCharger())
    {
        swprintf_s(
            buffer,
            count,
            L"%d%% Plugged in",
            g_cachedBattery
        );


        return;
    }


    swprintf_s(
        buffer,
        count,
        L"%d%%",
        g_cachedBattery
    );
}


// ============================================================
// NETWORK INTERFACE TYPE
// ============================================================

static NetworkType GetNetworkTypeFromInterfaceIndex(
    DWORD index
)
{
    if (!index)
    {
        return
            NetworkType::None;
    }


    MIB_IFROW row = {};

    row.dwIndex =
        index;


    if (
        GetIfEntry(
            &row
        ) !=
        NO_ERROR
    )
    {
        return
            NetworkType::None;
    }


    if (
        row.dwType ==
        IF_TYPE_IEEE80211
    )
    {
        return
            NetworkType::Wifi;
    }


    if (
        row.dwType ==
        IF_TYPE_ETHERNET_CSMACD
    )
    {
        return
            NetworkType::Ethernet;
    }


    if (
        row.dwType ==
            IF_TYPE_SOFTWARE_LOOPBACK ||

        row.dwType ==
            IF_TYPE_TUNNEL
    )
    {
        return
            NetworkType::None;
    }


    return
        NetworkType::Other;
}


// ============================================================
// DEFAULT PHYSICAL ROUTE
// ============================================================

static NetworkType FindPhysicalDefaultRouteType()
{
    ULONG size = 0;


    DWORD result =
        GetIpForwardTable(
            nullptr,
            &size,
            FALSE
        );


    if (
        result !=
            ERROR_INSUFFICIENT_BUFFER ||
        size == 0
    )
    {
        return
            NetworkType::None;
    }


    PMIB_IPFORWARDTABLE table =
        reinterpret_cast<
            PMIB_IPFORWARDTABLE
        >(
            HeapAlloc(
                GetProcessHeap(),
                HEAP_ZERO_MEMORY,
                size
            )
        );


    if (!table)
    {
        return
            NetworkType::None;
    }


    result =
        GetIpForwardTable(
            table,
            &size,
            FALSE
        );


    if (
        result !=
        NO_ERROR
    )
    {
        HeapFree(
            GetProcessHeap(),
            0,
            table
        );


        return
            NetworkType::None;
    }


    NetworkType bestType =
        NetworkType::None;


    DWORD bestMetric =
        0xFFFFFFFF;


    for (
        DWORD i = 0;
        i < table->dwNumEntries;
        i++
    )
    {
        const MIB_IPFORWARDROW& route =
            table->table[i];


        if (
            route.dwForwardDest !=
                0 ||

            route.dwForwardMask !=
                0
        )
        {
            continue;
        }


        NetworkType type =
            GetNetworkTypeFromInterfaceIndex(
                route.dwForwardIfIndex
            );


        if (
            type !=
                NetworkType::Wifi &&

            type !=
                NetworkType::Ethernet
        )
        {
            continue;
        }


        DWORD metric =
            route.dwForwardMetric1;


        if (
            metric ==
            0xFFFFFFFF
        )
        {
            metric =
                0xFFFFFFFE;
        }


        if (
            bestType ==
                NetworkType::None ||

            metric <
                bestMetric
        )
        {
            bestType = type;

            bestMetric = metric;
        }
    }


    HeapFree(
        GetProcessHeap(),
        0,
        table
    );


    return
        bestType;
}


// ============================================================
// NETWORK DETECTION
// ============================================================

static NetworkType QueryNetworkType(
    WifiRadioState wifiRadio,
    bool wifiConnected
)
{
    MIB_IPFORWARDROW bestRoute = {};


    DWORD destination =
        0x08080808;


    if (
        GetBestRoute(
            destination,
            0,
            &bestRoute
        ) ==
        NO_ERROR
    )
    {
        NetworkType type =
            GetNetworkTypeFromInterfaceIndex(
                bestRoute.dwForwardIfIndex
            );


        if (
            type ==
            NetworkType::Ethernet
        )
        {
            return
                NetworkType::Ethernet;
        }


        if (
            type ==
                NetworkType::Wifi &&
            wifiConnected
        )
        {
            return
                NetworkType::Wifi;
        }
    }


    NetworkType physicalType =
        FindPhysicalDefaultRouteType();


    if (
        physicalType ==
        NetworkType::Ethernet
    )
    {
        return
            NetworkType::Ethernet;
    }


    if (
        wifiRadio ==
        WifiRadioState::Off
    )
    {
        return
            NetworkType::WifiOff;
    }


    if (
        wifiRadio ==
            WifiRadioState::On &&
        !wifiConnected
    )
    {
        return
            NetworkType::WifiDisconnected;
    }


    if (wifiConnected)
    {
        return
            NetworkType::Wifi;
    }


    return
        NetworkType::None;
}


// ============================================================
// AUDIO
// ============================================================

static void UpdateAudioState()
{
    g_cachedVolume =
        0.0f;


    g_cachedMuted =
        false;


    IMMDeviceEnumerator* enumerator =
        nullptr;


    IMMDevice* device =
        nullptr;


    IAudioEndpointVolume* endpoint =
        nullptr;


    HRESULT hr =
        CoCreateInstance(
            __uuidof(
                MMDeviceEnumerator
            ),
            nullptr,
            CLSCTX_ALL,
            __uuidof(
                IMMDeviceEnumerator
            ),
            reinterpret_cast<void**>(
                &enumerator
            )
        );


    if (FAILED(hr))
        return;


    hr =
        enumerator
            ->GetDefaultAudioEndpoint(
                eRender,
                eConsole,
                &device
            );


    if (FAILED(hr))
    {
        enumerator->Release();

        return;
    }


    hr =
        device->Activate(
            __uuidof(
                IAudioEndpointVolume
            ),
            CLSCTX_ALL,
            nullptr,
            reinterpret_cast<void**>(
                &endpoint
            )
        );


    if (FAILED(hr))
    {
        device->Release();

        enumerator->Release();


        return;
    }


    endpoint
        ->GetMasterVolumeLevelScalar(
            &g_cachedVolume
        );


    BOOL muted = FALSE;


    endpoint->GetMute(
        &muted
    );


    g_cachedMuted =
        muted != FALSE;


    endpoint->Release();

    device->Release();

    enumerator->Release();
}


// ============================================================
// WIFI GLYPH
// ============================================================

static wchar_t GetWifiSignalGlyph()
{
    switch (
        GetWifiSignalLevel(
            g_cachedWifiSignalQuality
        )
    )
    {
        case 1:
            return
                GLYPH_WIFI_1;


        case 2:
            return
                GLYPH_WIFI_2;


        case 3:
            return
                GLYPH_WIFI_3;


        default:
            return
                GLYPH_WIFI_FULL;
    }
}


// ============================================================
// VOLUME GLYPH
// ============================================================

static wchar_t GetVolumeGlyph()
{
    if (g_cachedMuted)
    {
        return
            GLYPH_VOLUME_MUTED;
    }


    if (
        g_cachedVolume <=
        0.01f
    )
    {
        return
            GLYPH_VOLUME_0;
    }


    if (
        g_cachedVolume <
        0.34f
    )
    {
        return
            GLYPH_VOLUME_1;
    }


    if (
        g_cachedVolume <
        0.67f
    )
    {
        return
            GLYPH_VOLUME_2;
    }


    return
        GLYPH_VOLUME_3;
}


// ============================================================
// DATE + TIME
//
// Same content as before ("Dec 21, 2026  3:45 PM"), split in
// two so the time can be emphasised and the date de-emphasised.
// ============================================================

static void GetCompactDate(
    wchar_t* buffer,
    size_t count
)
{
    SYSTEMTIME now = {};


    GetLocalTime(
        &now
    );


    static const wchar_t* months[] =
    {
        L"",
        L"Jan",
        L"Feb",
        L"Mar",
        L"Apr",
        L"May",
        L"Jun",
        L"Jul",
        L"Aug",
        L"Sep",
        L"Oct",
        L"Nov",
        L"Dec"
    };


    const wchar_t* month =
        L"";


    if (
        now.wMonth >= 1 &&
        now.wMonth <= 12
    )
    {
        month =
            months[
                now.wMonth
            ];
    }


    swprintf_s(
        buffer,
        count,
        L"%s %d, %d",
        month,
        now.wDay,
        now.wYear
    );
}


static void GetCompactTime(
    wchar_t* buffer,
    size_t count
)
{
    SYSTEMTIME now = {};


    GetLocalTime(
        &now
    );


    int hour =
        now.wHour;


    if (g_settings.clock24Hour)
    {
        swprintf_s(
            buffer,
            count,
            L"%d:%02d",
            hour,
            now.wMinute
        );

        return;
    }


    const wchar_t* suffix =
        hour >= 12
            ? L"PM"
            : L"AM";


    hour %= 12;


    if (hour == 0)
        hour = 12;


    swprintf_s(
        buffer,
        count,
        L"%d:%02d %s",
        hour,
        now.wMinute,
        suffix
    );
}


// ============================================================
// DRAWING PRIMITIVES
// ============================================================

// ------------------------------------------------------------
// INK (v5.34)
//
// The bar is a solid color, so fading something in or out is
// the same as blending its colors toward that surface color.
// Every status color passes through Ink(), and `g_inkDy` shifts
// the content vertically. Outside an animation the weight is
// 255 and the offset 0, so drawing is exactly as before.
// ------------------------------------------------------------

static COLORREF g_inkSurface = RGB(32, 32, 32);

static int g_inkWeight = 255;

static float g_inkDy = 0.0f;


static COLORREF Ink(
    COLORREF color
)
{
    if (g_inkWeight >= 255)
        return color;

    return
        BlendColor(
            g_inkSurface,
            color,
            g_inkWeight
        );
}


static void ResetInk()
{
    g_inkSurface = g_settings.backgroundColor;
    g_inkWeight = 255;
    g_inkDy = 0.0f;
}


static int MeasureTextWidth(
    HDC dc,
    HFONT font,
    const wchar_t* text,
    int length
)
{
    if (!text || length <= 0)
        return 0;

    HGDIOBJ oldFont =
        font ? SelectObject(dc, font) : nullptr;

    SIZE size = {};

    GetTextExtentPoint32W(dc, text, length, &size);

    if (oldFont)
        SelectObject(dc, oldFont);

    return size.cx;
}


// Draws `length` characters left-aligned at `left`, vertically
// centred like DrawTextRightAligned, with the current ink.
static void DrawTextSpanAt(
    HDC dc,
    HFONT font,
    COLORREF color,
    const wchar_t* text,
    int length,
    int left,
    int height,
    float dy
)
{
    if (!text || length <= 0)
        return;

    HGDIOBJ oldFont =
        font ? SelectObject(dc, font) : nullptr;

    SetTextColor(dc, Ink(color));

    int offset = static_cast<int>(lroundf(dy));

    RECT draw = { left, offset, left + 4096, height + offset };

    DrawTextW(
        dc,
        text,
        length,
        &draw,
        DT_SINGLELINE | DT_VCENTER | DT_LEFT | DT_NOPREFIX
    );

    if (oldFont)
        SelectObject(dc, oldFont);
}


static void FillSolidRect(
    HDC dc,
    const RECT& rect,
    COLORREF color
)
{
    COLORREF oldColor =
        SetDCBrushColor(
            dc,
            color
        );


    FillRect(
        dc,
        &rect,
        reinterpret_cast<HBRUSH>(
            GetStockObject(
                DC_BRUSH
            )
        )
    );


    SetDCBrushColor(
        dc,
        oldColor
    );
}


// Anti-aliased rounded capsule. Falls back to GDI RoundRect if
// GDI+ is unavailable.
static void FillCapsule(
    HDC dc,
    int x,
    int y,
    int width,
    int height,
    COLORREF color
)
{
    if (
        width <= 0 ||
        height <= 0
    )
    {
        return;
    }


    if (g_gdiplusReady)
    {
        Gdiplus::Graphics graphics(
            dc
        );


        if (
            graphics.GetLastStatus() ==
            Gdiplus::Ok
        )
        {
            graphics.SetSmoothingMode(
                Gdiplus::SmoothingModeAntiAlias
            );


            graphics.SetPixelOffsetMode(
                Gdiplus::PixelOffsetModeHalf
            );


            Gdiplus::SolidBrush brush(
                Gdiplus::Color(
                    255,
                    GetRValue(color),
                    GetGValue(color),
                    GetBValue(color)
                )
            );


            int shortSide =
                width < height
                    ? width
                    : height;


            Gdiplus::REAL diameter =
                static_cast<Gdiplus::REAL>(
                    shortSide
                );


            Gdiplus::REAL left =
                static_cast<Gdiplus::REAL>(
                    x
                );


            Gdiplus::REAL top =
                static_cast<Gdiplus::REAL>(
                    y
                );


            Gdiplus::REAL right =
                static_cast<Gdiplus::REAL>(
                    x + width
                );


            Gdiplus::REAL bottom =
                static_cast<Gdiplus::REAL>(
                    y + height
                );


            if (shortSide < 2)
            {
                graphics.FillRectangle(
                    &brush,
                    left,
                    top,
                    right - left,
                    bottom - top
                );


                return;
            }


            Gdiplus::GraphicsPath path;


            path.AddArc(
                left,
                top,
                diameter,
                diameter,
                180.0f,
                90.0f
            );


            path.AddArc(
                right - diameter,
                top,
                diameter,
                diameter,
                270.0f,
                90.0f
            );


            path.AddArc(
                right - diameter,
                bottom - diameter,
                diameter,
                diameter,
                0.0f,
                90.0f
            );


            path.AddArc(
                left,
                bottom - diameter,
                diameter,
                diameter,
                90.0f,
                90.0f
            );


            path.CloseFigure();


            graphics.FillPath(
                &brush,
                &path
            );


            return;
        }
    }


    // Fallback: plain GDI.
    HGDIOBJ oldBrush =
        SelectObject(
            dc,
            GetStockObject(
                DC_BRUSH
            )
        );


    COLORREF oldColor =
        SetDCBrushColor(
            dc,
            color
        );


    HGDIOBJ oldPen =
        SelectObject(
            dc,
            GetStockObject(
                NULL_PEN
            )
        );


    RoundRect(
        dc,
        x,
        y,
        x + width,
        y + height,
        height,
        height
    );


    SelectObject(
        dc,
        oldPen
    );


    SetDCBrushColor(
        dc,
        oldColor
    );


    SelectObject(
        dc,
        oldBrush
    );
}


// Draws single-line text right-aligned at `right`, vertically
// centred. Returns the width used.
static int DrawTextRightAligned(
    HDC dc,
    HFONT font,
    COLORREF color,
    const wchar_t* text,
    int right,
    int height
)
{
    if (
        !text ||
        text[0] == L'\0'
    )
    {
        return 0;
    }


    HGDIOBJ oldFont =
        font
            ? SelectObject(
                dc,
                font
            )
            : nullptr;


    SetTextColor(
        dc,
        Ink(color)
    );


    RECT measure =
    {
        0,
        0,
        0,
        0
    };


    DrawTextW(
        dc,
        text,
        -1,
        &measure,
        DT_CALCRECT |
        DT_SINGLELINE |
        DT_NOPREFIX
    );


    int width =
        measure.right -
        measure.left;


    int offset =
        static_cast<int>(
            lroundf(g_inkDy)
        );


    RECT draw =
    {
        right -
            width,
        offset,
        right,
        height +
            offset
    };


    DrawTextW(
        dc,
        text,
        -1,
        &draw,
        DT_SINGLELINE |
        DT_VCENTER |
        DT_RIGHT |
        DT_NOPREFIX
    );


    if (oldFont)
    {
        SelectObject(
            dc,
            oldFont
        );
    }


    return width;
}


// ============================================================
// ICON DRAWING
// ============================================================

// Draws one icon glyph, right-aligned at `right`, centred in a
// slot at least `slotWidth` wide. If `underlay` is set, it is
// drawn first at the same origin in `underlayColor` (used for
// the dimmed full Wi-Fi fan behind the signal level).
// Returns the horizontal space used.
static int DrawFluentIconWithFont(
    HDC dc,
    HFONT font,
    wchar_t glyph,
    int right,
    int height,
    int slotWidth = 0,
    wchar_t underlay = 0,
    COLORREF underlayColor = 0
)
{
    if (
        !font ||
        glyph == 0
    )
    {
        return 0;
    }


    HFONT oldFont =
        reinterpret_cast<HFONT>(
            SelectObject(
                dc,
                font
            )
        );


    // Measure the glyph that defines the icon's footprint.
    wchar_t measureGlyph =
        underlay
            ? underlay
            : glyph;


    SIZE extent = {};


    GetTextExtentPoint32W(
        dc,
        &measureGlyph,
        1,
        &extent
    );


    int width =
        extent.cx;


    int slot =
        slotWidth > width
            ? slotWidth
            : width;


    int left =
        right -
        slot +
        (
            slot -
            width
        ) /
        2;


    RECT draw =
    {
        left,
        0,
        left +
            width,
        height
    };


    const UINT flags =
        DT_SINGLELINE |
        DT_VCENTER |
        DT_LEFT |
        DT_NOPREFIX |
        DT_NOCLIP;


    if (underlay)
    {
        COLORREF glyphColor =
            GetTextColor(
                dc
            );


        wchar_t underlayText[2] =
        {
            underlay,
            0
        };


        SetTextColor(
            dc,
            underlayColor
        );


        DrawTextW(
            dc,
            underlayText,
            1,
            &draw,
            flags
        );


        SetTextColor(
            dc,
            glyphColor
        );
    }


    wchar_t text[2] =
    {
        glyph,
        0
    };


    DrawTextW(
        dc,
        text,
        1,
        &draw,
        flags
    );


    SelectObject(
        dc,
        oldFont
    );


    return
        slot;
}


static int GetIconSlotWidth(
    BarInstance* bar
)
{
    return
        ScaleForDpi(
            BASE_ICON_SLOT_WIDTH,
            GetDpiSafe(
                bar->hwnd
            )
        );
}


static int DrawFluentIcon(
    BarInstance* bar,
    HDC dc,
    wchar_t glyph,
    int right,
    int height
)
{
    return
        DrawFluentIconWithFont(
            dc,
            bar->iconFont,
            glyph,
            right,
            height,
            GetIconSlotWidth(
                bar
            )
        );
}


// Wi-Fi: the full fan in a dim color, with the lit bars for the
// current signal level drawn on top (like Windows 11).
static int DrawWifiIcon(
    BarInstance* bar,
    HDC dc,
    wchar_t levelGlyph,
    int right,
    int height
)
{
    COLORREF trackColor =
        BlendColor(
            g_settings.backgroundColor,
            g_settings.foregroundColor,
            WIFI_TRACK_WEIGHT
        );


    return
        DrawFluentIconWithFont(
            dc,
            bar->iconFont,
            levelGlyph,
            right,
            height,
            GetIconSlotWidth(
                bar
            ),
            levelGlyph == GLYPH_WIFI_FULL
                ? 0
                : GLYPH_WIFI_FULL,
            trackColor
        );
}


static int DrawBatteryIcon(
    BarInstance* bar,
    HDC dc,
    wchar_t glyph,
    int right,
    int height
)
{
    return
        DrawFluentIconWithFont(
            dc,
            bar->batteryFont
                ? bar->batteryFont
                : bar->iconFont,
            glyph,
            right,
            height
        );
}


// ============================================================
// DIVIDER
// ============================================================

static int DrawSectionDivider(
    HDC dc,
    int right,
    int height,
    UINT dpi
)
{
    int dividerHeight =
        ScaleForDpi(
            BASE_DIVIDER_HEIGHT,
            dpi
        );


    int dividerWidth =
        ScaleForDpi(
            BASE_DIVIDER_WIDTH,
            dpi
        );


    int sideGap =
        ScaleForDpi(
            BASE_DIVIDER_SIDE_GAP,
            dpi
        );


    if (
        dividerWidth <
        1
    )
    {
        dividerWidth = 1;
    }


    if (
        dividerHeight <
        7
    )
    {
        dividerHeight = 7;
    }


    int top =
        (
            height -
            dividerHeight
        ) /
        2;


    int dividerRight =
        right -
        sideGap;


    int dividerLeft =
        dividerRight -
        dividerWidth;


    COLORREF dividerColor =
        BlendColor(
            g_settings.backgroundColor,
            g_settings.foregroundColor,
            DIVIDER_WEIGHT
        );


    FillCapsule(
        dc,
        dividerLeft,
        top,
        dividerWidth,
        dividerHeight,
        dividerColor
    );


    return
        sideGap +
        dividerWidth +
        sideGap;
}


// ============================================================
// FONTS
// ============================================================

static int CALLBACK FontFamilyExistsProc(
    const LOGFONTW*,
    const TEXTMETRICW*,
    DWORD,
    LPARAM lParam
)
{
    *reinterpret_cast<bool*>(
        lParam
    ) =
        true;


    return 0;
}


// CreateFontW never fails for a missing family (GDI silently
// substitutes another font), so check the family is installed.
static bool FontFamilyExists(
    const wchar_t* family
)
{
    LOGFONTW lf = {};


    lf.lfCharSet =
        DEFAULT_CHARSET;


    wcsncpy_s(
        lf.lfFaceName,
        LF_FACESIZE,
        family,
        _TRUNCATE
    );


    bool found = false;


    HDC dc =
        GetDC(
            nullptr
        );


    if (dc)
    {
        EnumFontFamiliesExW(
            dc,
            &lf,
            FontFamilyExistsProc,
            reinterpret_cast<LPARAM>(
                &found
            ),
            0
        );


        ReleaseDC(
            nullptr,
            dc
        );
    }


    return found;
}


// Returns the first installed family from a null-terminated
// list, or the last entry if none are installed.
static const wchar_t* PickFontFamily(
    const wchar_t* const* candidates
)
{
    const wchar_t* last =
        nullptr;


    for (
        int i = 0;
        candidates[i];
        i++
    )
    {
        last =
            candidates[i];


        if (
            FontFamilyExists(
                candidates[i]
            )
        )
        {
            return candidates[i];
        }
    }


    return last;
}


static HFONT CreateUiFont(
    const wchar_t* family,
    int height,
    int weight,
    DWORD quality
)
{
    return
        CreateFontW(
            height,
            0,
            0,
            0,
            weight,
            FALSE,
            FALSE,
            FALSE,
            DEFAULT_CHARSET,
            OUT_DEFAULT_PRECIS,
            CLIP_DEFAULT_PRECIS,
            quality,
            DEFAULT_PITCH |
                FF_DONTCARE,
            family
        );
}


static void CreateBarFonts(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd
    )
    {
        return;
    }


    UINT dpi =
        GetDpiSafe(
            bar->hwnd
        );


    // Windows 11 icon font, falling back to the Windows 10 one
    // (same code points).
    static const wchar_t* const iconFamilies[] =
    {
        L"Segoe Fluent Icons",
        L"Segoe MDL2 Assets",
        nullptr
    };


    // Segoe UI Variable is the Windows 11 system font; its
    // "Text" optical size is tuned for small UI text.
    static const wchar_t* const textFamilies[] =
    {
        L"Segoe UI Variable Text",
        L"Segoe UI",
        nullptr
    };


    // The true semibold instance of the variable font, rather
    // than a weight GDI has to approximate.
    static const wchar_t* const strongFamilies[] =
    {
        L"Segoe UI Variable Text Semibold",
        L"Segoe UI Semibold",
        L"Segoe UI",
        nullptr
    };


    const wchar_t* iconFamily =
        PickFontFamily(
            iconFamilies
        );


    const wchar_t* textFamily =
        PickFontFamily(
            textFamilies
        );


    const wchar_t* strongFamily =
        PickFontFamily(
            strongFamilies
        );


    bar->iconFont =
        CreateUiFont(
            iconFamily,
            -ScaleForDpi(
                BASE_ICON_FONT_SIZE,
                dpi
            ),
            FW_NORMAL,
            ANTIALIASED_QUALITY
        );


    bar->batteryFont =
        CreateUiFont(
            iconFamily,
            -ScaleForDpi(
                BASE_BATTERY_ICON_FONT_SIZE,
                dpi
            ),
            FW_NORMAL,
            ANTIALIASED_QUALITY
        );


    int textHeight =
        -ScaleForDpi(
            BASE_TIME_FONT_SIZE,
            dpi
        );


    bar->timeFont =
        CreateUiFont(
            textFamily,
            textHeight,
            FW_NORMAL,
            CLEARTYPE_NATURAL_QUALITY
        );


    bar->timeStrongFont =
        CreateUiFont(
            strongFamily,
            textHeight,
            FW_SEMIBOLD,
            CLEARTYPE_NATURAL_QUALITY
        );
}


// ============================================================
// APPBAR REGISTRATION
// ============================================================

static bool RegisterAppBar(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd
    )
    {
        return false;
    }


    if (
        bar->appBarRegistered
    )
    {
        return true;
    }


    APPBARDATA abd = {};


    abd.cbSize =
        sizeof(abd);


    abd.hWnd =
        bar->hwnd;


    abd.uCallbackMessage =
        g_appBarCallbackMessage;


    if (
        !SHAppBarMessage(
            ABM_NEW,
            &abd
        )
    )
    {
        return false;
    }


    bar->appBarRegistered =
        true;


    return true;
}


// ============================================================
// v5.29 APPBAR ACTIVATION NOTIFICATION
// ============================================================

static void NotifyAppBarActivate(
    BarInstance* bar,
    bool active
)
{
    if (
        !bar ||
        !bar->hwnd ||
        !bar->appBarRegistered
    )
    {
        return;
    }


    APPBARDATA abd = {};


    abd.cbSize =
        sizeof(abd);


    abd.hWnd =
        bar->hwnd;


    abd.lParam =
        active
            ? TRUE
            : FALSE;


    SHAppBarMessage(
        ABM_ACTIVATE,
        &abd
    );
}


// ============================================================
// v5.29 APPBAR WINDOW-POS NOTIFICATION
//
// This does NOT change our 24px geometry.
// It only informs the Shell that the AppBar's window state /
// z-order has changed.
// ============================================================

static void NotifyAppBarWindowPosChanged(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd ||
        !bar->appBarRegistered
    )
    {
        return;
    }


    APPBARDATA abd = {};


    abd.cbSize =
        sizeof(abd);


    abd.hWnd =
        bar->hwnd;


    SHAppBarMessage(
        ABM_WINDOWPOSCHANGED,
        &abd
    );
}


// ============================================================
// REFRESH AUTO-HIDE COORDINATION
//
// Used when a normal application transitions between restored
// and maximized.
//
// NO ABM_SETPOS.
// NO work-area rewrite.
// NO taskbar setting toggle.
// ============================================================

static void RefreshAutoHideCoordination()
{
    DWORD now =
        GetTickCount();


    if (
        now -
        g_lastAppBarRefresh <
        APPBAR_REFRESH_COOLDOWN_MS
    )
    {
        return;
    }


    g_lastAppBarRefresh =
        now;


    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        BarInstance* bar =
            &g_bars[i];


        if (
            !bar->hwnd ||
            !bar->appBarRegistered
        )
        {
            continue;
        }


        // Our compact AppBar is never an interactive/active
        // window, so tell the shell it's inactive.
        NotifyAppBarActivate(
            bar,
            false
        );


        // Let Windows refresh auto-hide AppBar z-order.
        NotifyAppBarWindowPosChanged(
            bar
        );
    }
}


// ============================================================
// DETECT MAXIMIZE / RESTORE TRANSITIONS
// ============================================================

static void CheckForegroundWindowStateTransition()
{
    HWND foreground =
        GetForegroundWindow();


    if (
        !foreground ||
        !IsWindow(foreground)
    )
    {
        return;
    }


    // Ignore our own bars.
    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            g_bars[i].hwnd ==
            foreground
        )
        {
            return;
        }
    }


    bool maximized =
        IsZoomed(
            foreground
        ) != FALSE;


    // Foreground app changed.
    if (
        foreground !=
        g_lastForegroundWindow
    )
    {
        g_lastForegroundWindow =
            foreground;


        g_lastForegroundMaximized =
            maximized;


        // If we just switched to an already-maximized window,
        // refresh the shell once.
        if (maximized)
        {
            RefreshAutoHideCoordination();
        }


        return;
    }


    // Same window changed restored <-> maximized.
    if (
        maximized !=
        g_lastForegroundMaximized
    )
    {
        g_lastForegroundMaximized =
            maximized;


        RefreshAutoHideCoordination();
    }
}


// ============================================================
// APPBAR POSITION
// ============================================================

static void PositionAppBar(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd ||
        !bar->appBarRegistered
    )
    {
        return;
    }


    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            bar->monitor,
            &mi
        )
    )
    {
        return;
    }


    bar->monitorRect =
        mi.rcMonitor;


    UINT dpi =
        GetDpiSafe(
            bar->hwnd
        );


    int height =
        ScaleForDpi(
            BASE_BAR_HEIGHT,
            dpi
        );


    APPBARDATA abd = {};


    abd.cbSize =
        sizeof(abd);


    abd.hWnd =
        bar->hwnd;


    abd.uEdge =
        ABE_BOTTOM;


    abd.rc.left =
        mi.rcMonitor.left;


    abd.rc.right =
        mi.rcMonitor.right;


    abd.rc.bottom =
        mi.rcMonitor.bottom;


    abd.rc.top =
        mi.rcMonitor.bottom -
        height;


    SHAppBarMessage(
        ABM_QUERYPOS,
        &abd
    );


    abd.rc.top =
        abd.rc.bottom -
        height;


    SHAppBarMessage(
        ABM_SETPOS,
        &abd
    );


    SetWindowPos(
        bar->hwnd,
        HWND_TOPMOST,
        abd.rc.left,
        abd.rc.top,
        abd.rc.right -
            abd.rc.left,
        height,
        SWP_NOACTIVATE |
        SWP_NOOWNERZORDER
    );


    int activationGap =
        ScaleForDpi(
            BASE_ACTIVATION_GAP,
            dpi
        );


    if (
        activationGap <
        1
    )
    {
        activationGap = 1;
    }


    int visibleHeight =
        height -
        activationGap;


    if (
        visibleHeight <
        1
    )
    {
        visibleHeight = 1;
    }


    HRGN region =
        CreateRectRgn(
            0,
            0,
            abd.rc.right -
                abd.rc.left,
            visibleHeight
        );


    if (region)
    {
        if (
            !SetWindowRgn(
                bar->hwnd,
                region,
                TRUE
            )
        )
        {
            DeleteObject(
                region
            );
        }
    }


    // Tell Shell the AppBar is now in its final position.
    NotifyAppBarWindowPosChanged(
        bar
    );
}


// ============================================================
// APPBAR REMOVE
// ============================================================

static void UnregisterAppBar(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd ||
        !bar->appBarRegistered
    )
    {
        return;
    }


    NotifyAppBarActivate(
        bar,
        false
    );


    APPBARDATA abd = {};


    abd.cbSize =
        sizeof(abd);


    abd.hWnd =
        bar->hwnd;


    SHAppBarMessage(
        ABM_REMOVE,
        &abd
    );


    bar->appBarRegistered =
        false;
}


// ============================================================
// DESTROY BAR
// ============================================================

static void DestroyBarSlot(
    BarInstance* bar
)
{
    if (!bar)
        return;


    UnregisterAppBar(
        bar
    );


    if (bar->iconFont)
    {
        DeleteObject(
            bar->iconFont
        );


        bar->iconFont =
            nullptr;
    }


    if (bar->batteryFont)
    {
        DeleteObject(
            bar->batteryFont
        );


        bar->batteryFont =
            nullptr;
    }


    if (bar->timeFont)
    {
        DeleteObject(
            bar->timeFont
        );


        bar->timeFont =
            nullptr;
    }


    if (bar->timeStrongFont)
    {
        DeleteObject(
            bar->timeStrongFont
        );


        bar->timeStrongFont =
            nullptr;
    }


    if (bar->hwnd)
    {
        SetWindowLongPtrW(
            bar->hwnd,
            GWLP_USERDATA,
            0
        );


        DestroyWindow(
            bar->hwnd
        );


        bar->hwnd =
            nullptr;
    }


    *bar =
        BarInstance{};
}


// ============================================================
// BAR ARRAY
// ============================================================

static void TrimBarCount()
{
    while (
        g_barCount >
            0 &&

        !g_bars[
            g_barCount - 1
        ].hwnd
    )
    {
        g_barCount--;
    }
}


static void RemoveDuplicateBars()
{
    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            !g_bars[i].hwnd
        )
        {
            continue;
        }


        for (
            int j = i + 1;
            j < g_barCount;
            j++
        )
        {
            if (
                !g_bars[j].hwnd
            )
            {
                continue;
            }


            if (
                RectEquals(
                    g_bars[i].monitorRect,
                    g_bars[j].monitorRect
                )
            )
            {
                DestroyBarSlot(
                    &g_bars[j]
                );
            }
        }
    }


    TrimBarCount();
}


static int FindFreeBarSlotIndex()
{
    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            !g_bars[i].hwnd
        )
        {
            return i;
        }
    }


    if (
        g_barCount <
        MAX_BARS
    )
    {
        return
            g_barCount;
    }


    return -1;
}


// ============================================================
// ANIMATION POLICY (v5.34)
// ============================================================

#ifndef SPI_GETCLIENTAREAANIMATION
#define SPI_GETCLIENTAREAANIMATION 0x1042
#endif


static bool AnimationEnabled()
{
    return
        g_settings.animationEnabled &&
        g_settings.animationDuration > 0;
}


// Windows Settings > Accessibility > Visual effects >
// "Animation effects". When it is off, the bar keeps the plain
// v5.33 fade and status changes snap.
static bool SystemAnimationsOn()
{
    BOOL on = TRUE;

    if (
        !SystemParametersInfoW(
            SPI_GETCLIENTAREAANIMATION,
            0,
            &on,
            0
        )
    )
    {
        return true;
    }

    return on != FALSE;
}


// 180 ms (the default duration) = normal speed.
static double AnimationSpeed()
{
    int duration =
        g_settings.animationDuration > 0
            ? g_settings.animationDuration
            : 180;

    return 180.0 / duration;
}


// Milliseconds at normal speed -> seconds at the set speed.
static double MotionSeconds(
    double ms
)
{
    return ms / 1000.0 / AnimationSpeed();
}


static bool StatusAnimationsOn()
{
    return
        AnimationEnabled() &&
        g_settings.statusAnimations &&
        !g_settings.simpleFade &&
        SystemAnimationsOn();
}


static void SnapBarMotion(
    BarInstance* bar,
    double value
)
{
    MotionSet(bar->pill, value);

    for (int i = 0; i < MOTION_GROUP_COUNT; i++)
        MotionSet(bar->groups[i], value);
}


// Starts the show (or hide) animation. The window itself never
// moves: the contents rise into place inside it while the
// layered alpha fades.
static void StartBarTransition(
    BarInstance* bar,
    bool show
)
{
    if (
        g_settings.simpleFade ||
        !SystemAnimationsOn()
    )
    {
        // Same smoothstep fade as v5.33.
        MotionTween(
            bar->win,
            show ? 1.0 : 0.0,
            MotionSeconds(180),
            EASE_SMOOTH
        );

        SnapBarMotion(bar, 1.0);
        return;
    }


    if (show)
    {
        // A fresh show starts from below; interrupting a hide
        // carries on from wherever the contents are.
        bool fresh =
            bar->currentAlpha == 0;

        bar->slideDistance = 7.0;

        MotionTween(
            bar->win,
            1.0,
            MotionSeconds(200),
            EASE_OUT_CUBIC
        );

        for (int i = 0; i < MOTION_GROUP_COUNT; i++)
        {
            if (fresh)
                MotionSet(bar->groups[i], 0.0);

            MotionSpring(
                bar->groups[i],
                1.0,
                0.42 / AnimationSpeed(),
                0.74,
                MotionSeconds(i * 30)
            );
        }

        if (fresh)
            MotionSet(bar->pill, 0.0);

        MotionSpring(
            bar->pill,
            1.0,
            0.5 / AnimationSpeed(),
            0.66,
            MotionSeconds(40)
        );

        return;
    }


    // Hiding is quicker and eases in, like a sheet dropping away.
    bar->slideDistance = 4.0;

    MotionTween(
        bar->win,
        0.0,
        MotionSeconds(170),
        EASE_IN_CUBIC
    );

    MotionTween(
        bar->pill,
        0.0,
        MotionSeconds(170),
        EASE_IN_CUBIC
    );

    for (int i = 0; i < MOTION_GROUP_COUNT; i++)
    {
        MotionTween(
            bar->groups[i],
            0.0,
            MotionSeconds(170),
            EASE_IN_CUBIC
        );
    }
}


static bool BarAppMotionBusy(
    const BarInstance* bar
)
{
    for (int i = 0; i < MAX_APPS; i++)
    {
        if (
            MotionBusy(bar->appPresent[i]) ||
            MotionBusy(bar->appExpand[i])
        )
        {
            return true;
        }
    }

    return false;
}


static bool BarMotionBusy(
    const BarInstance* bar
)
{
    if (
        MotionBusy(bar->win) ||
        MotionBusy(bar->pill)
    )
    {
        return true;
    }

    for (int i = 0; i < MOTION_GROUP_COUNT; i++)
    {
        if (MotionBusy(bar->groups[i]))
            return true;
    }

    return BarAppMotionBusy(bar);
}


// Whether this bar's drawn contents (not just its alpha) move.
static bool BarContentMotionBusy(
    const BarInstance* bar
)
{
    if (MotionBusy(bar->pill))
        return true;

    for (int i = 0; i < MOTION_GROUP_COUNT; i++)
    {
        if (MotionBusy(bar->groups[i]))
            return true;
    }

    return BarAppMotionBusy(bar);
}


// ============================================================
// SHOW / HIDE
// ============================================================

static void EnsureBarShown(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd ||
        bar->visualShown
    )
    {
        return;
    }


    bar->currentAlpha =
        0;


    bar->animationStartAlpha =
        0;


    SetLayeredWindowAttributes(
        bar->hwnd,
        0,
        0,
        LWA_ALPHA
    );


    ShowWindow(
        bar->hwnd,
        SW_SHOWNOACTIVATE
    );


    bar->visualShown =
        true;


    // Critical for native taskbar auto-hide coordination.
    NotifyAppBarActivate(
        bar,
        false
    );


    NotifyAppBarWindowPosChanged(
        bar
    );


    InvalidateRect(
        bar->hwnd,
        nullptr,
        TRUE
    );


    UpdateWindow(
        bar->hwnd
    );
}


static void HideVisualBar(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd ||
        !bar->visualShown
    )
    {
        return;
    }


    NotifyAppBarActivate(
        bar,
        false
    );


    ShowWindow(
        bar->hwnd,
        SW_HIDE
    );


    bar->visualShown =
        false;


    // Let Windows reevaluate the auto-hide taskbar now that
    // our AppBar window became hidden.
    NotifyAppBarWindowPosChanged(
        bar
    );
}


// ============================================================
// ALPHA TARGET
// ============================================================

static void SetTargetAlpha(
    BarInstance* bar,
    int target
)
{
    if (
        !bar ||
        !bar->hwnd
    )
    {
        return;
    }


    target =
        ClampInt(
            target,
            0,
            255
        );


    if (
        target >
            0 &&
        !bar->visualShown
    )
    {
        EnsureBarShown(
            bar
        );
    }


    if (
        bar->targetAlpha ==
        target
    )
    {
        return;
    }


    if (
        !g_settings.animationEnabled ||
        g_settings.animationDuration <=
            0
    )
    {
        bar->currentAlpha =
            target;


        bar->targetAlpha =
            target;


        bar->animationStartAlpha =
            target;


        MotionSet(
            bar->win,
            target / 255.0
        );


        SnapBarMotion(
            bar,
            1.0
        );


        SetLayeredWindowAttributes(
            bar->hwnd,
            0,
            static_cast<BYTE>(
                target
            ),
            LWA_ALPHA
        );


        if (
            target ==
            0
        )
        {
            HideVisualBar(
                bar
            );
        }


        return;
    }


    bar->animationStartAlpha =
        bar->currentAlpha;


    bar->targetAlpha =
        target;


    bar->animationStartTick =
        GetTickCount();


    StartBarTransition(
        bar,
        target > 0
    );
}


// ============================================================
// ANIMATION
// ============================================================

static void UpdateAnimation(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd
    )
    {
        return;
    }


    if (
        bar->currentAlpha ==
        bar->targetAlpha
    )
    {
        if (
            bar->targetAlpha ==
            0
        )
        {
            HideVisualBar(
                bar
            );


            MotionSet(
                bar->win,
                0.0
            );


            SnapBarMotion(
                bar,
                0.0
            );
        }


        return;
    }


    if (
        !g_settings.animationEnabled ||
        g_settings.animationDuration <=
            0
    )
    {
        bar->currentAlpha =
            bar->targetAlpha;


        SetLayeredWindowAttributes(
            bar->hwnd,
            0,
            static_cast<BYTE>(
                bar->currentAlpha
            ),
            LWA_ALPHA
        );


        if (
            bar->currentAlpha ==
            0
        )
        {
            HideVisualBar(
                bar
            );
        }


        return;
    }


    // ========================================================
    // v5.34: the alpha follows bar->win, which StepAllMotion
    // advances on high-resolution time.
    // ========================================================

    if (
        !MotionBusy(
            bar->win
        )
    )
    {
        bar->currentAlpha =
            bar->targetAlpha;
    }
    else
    {
        bar->currentAlpha =
            ClampInt(
                static_cast<int>(
                    lround(
                        bar->win.value *
                        255.0
                    )
                ),
                0,
                255
            );
    }


    SetLayeredWindowAttributes(
        bar->hwnd,
        0,
        static_cast<BYTE>(
            bar->currentAlpha
        ),
        LWA_ALPHA
    );


    if (
        bar->currentAlpha ==
            bar->targetAlpha &&

        bar->targetAlpha ==
            0
    )
    {
        HideVisualBar(
            bar
        );
    }


    if (
        !bar->visualShown
    )
    {
        // Hidden: nothing left to draw, so settle everything.
        MotionSet(
            bar->win,
            0.0
        );


        SnapBarMotion(
            bar,
            0.0
        );
    }
}


// ============================================================
// iOS-STYLE STATUS ICONS (v5.32)
//
// Original vector drawings in the iOS status-bar style, drawn
// with GDI+ so they stay sharp at any display scaling and use
// the configured colors. (Apple's own SF Symbols are licensed
// for Apple platforms only, so none are used here.)
//
// All measurements are in 96-DPI pixels and multiplied by the
// DPI scale `s`. Each function draws right-aligned at `right`,
// vertically centred on `cy`, and returns the width it used.
// ============================================================

namespace gp = Gdiplus;


static const COLORREF IOS_GREEN = RGB(52, 199, 89);
static const COLORREF IOS_YELLOW = RGB(255, 204, 0);
static const COLORREF IOS_RED = RGB(255, 69, 58);

// Fully charged on AC: its own color, used for the battery fill
// and the "Fully charged" text.
static const COLORREF IOS_FULL_COLOR = RGB(64, 200, 224);

// Battery at or below this is drawn red (unless charging).
static const int IOS_LOW_BATTERY_PERCENT = 20;

static const int IOS_ICON_GAP = 11;
static const int IOS_GROUP_GAP = 18;
static const int IOS_CLOCK_GAP = 18;
static const int IOS_BATTERY_TEXT_GAP = 6;

// Unlit Wi-Fi bars / volume waves.
static const int IOS_UNLIT_WEIGHT = 80;

// Battery outline and tip.
static const int IOS_BATTERY_FRAME_WEIGHT = 105;


// Every icon color goes through Ink(), so icons fade with their
// group (see INK).
static gp::Color ToGdiplusColor(
    COLORREF color
)
{
    COLORREF inked =
        Ink(color);

    return
        gp::Color(
            255,
            GetRValue(inked),
            GetGValue(inked),
            GetBValue(inked)
        );
}


static COLORREF IosUnlitColor()
{
    return
        BlendColor(
            g_inkSurface,
            g_settings.foregroundColor,
            IOS_UNLIT_WEIGHT
        );
}


// 0 = unlit, 1 = lit; values between blend smoothly.
static COLORREF IosLevelColor(
    double lit
)
{
    return
        BlendColor(
            IosUnlitColor(),
            g_settings.foregroundColor,
            static_cast<int>(lround(Clamp01(lit) * 255.0))
        );
}


static void PrepareGraphics(
    gp::Graphics& graphics
)
{
    graphics.SetSmoothingMode(
        gp::SmoothingModeAntiAlias
    );


    graphics.SetPixelOffsetMode(
        gp::PixelOffsetModeHalf
    );
}


static void SetRoundPen(
    gp::Pen& pen
)
{
    pen.SetStartCap(
        gp::LineCapRound
    );


    pen.SetEndCap(
        gp::LineCapRound
    );


    pen.SetLineJoin(
        gp::LineJoinRound
    );
}


static void AddRoundRect(
    gp::GraphicsPath& path,
    gp::REAL x,
    gp::REAL y,
    gp::REAL width,
    gp::REAL height,
    gp::REAL radius
)
{
    gp::REAL d =
        radius * 2;


    if (d > width)
        d = width;


    if (d > height)
        d = height;


    path.AddArc(x, y, d, d, 180, 90);
    path.AddArc(x + width - d, y, d, d, 270, 90);
    path.AddArc(x + width - d, y + height - d, d, d, 0, 90);
    path.AddArc(x, y + height - d, d, d, 90, 90);

    path.CloseFigure();
}


// Fills a path and traces it with a thin pen of the same color,
// which softens the sharp corners slightly.
static void FillSoftPath(
    gp::Graphics& graphics,
    gp::GraphicsPath& path,
    COLORREF color,
    gp::REAL s
)
{
    gp::SolidBrush brush(
        ToGdiplusColor(color)
    );


    graphics.FillPath(
        &brush,
        &path
    );


    gp::Pen soft(
        ToGdiplusColor(color),
        0.9f * s
    );


    soft.SetLineJoin(
        gp::LineJoinRound
    );


    graphics.DrawPath(
        &soft,
        &path
    );
}


// A small x mark with a background-colored halo.
static void DrawKnockoutCross(
    gp::Graphics& graphics,
    gp::REAL cx,
    gp::REAL cy,
    gp::REAL half,
    gp::REAL s
)
{
    gp::Pen knock(
        ToGdiplusColor(g_inkSurface),
        3.8f * s
    );


    gp::Pen mark(
        ToGdiplusColor(g_settings.foregroundColor),
        1.5f * s
    );


    SetRoundPen(knock);
    SetRoundPen(mark);


    gp::Pen* pens[] = { &knock, &mark };


    for (gp::Pen* pen : pens)
    {
        graphics.DrawLine(pen, cx - half, cy - half, cx + half, cy + half);
        graphics.DrawLine(pen, cx - half, cy + half, cx + half, cy - half);
    }
}


// ------------------------------------------------------------
// Wi-Fi: solid fan made of a centre wedge and two bands.
// lit[i] = 0 (dim) .. 1 (lit) per band, inner first.
// cross = size of the "not connected" x (0 = none, 1 = full;
// briefly above 1 while it pops in).
// ------------------------------------------------------------

static gp::REAL DrawIosWifi(
    HDC dc,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s,
    const double lit[3],
    double cross
)
{
    gp::Graphics graphics(dc);

    PrepareGraphics(graphics);


    gp::REAL width = 17 * s;
    gp::REAL cx = right - width / 2;
    gp::REAL apexY = cy + 5.6f * s;


    struct Band
    {
        gp::REAL inner;
        gp::REAL outer;
    };


    static const Band bands[3] =
    {
        { 0.0f, 3.6f },
        { 5.0f, 7.6f },
        { 9.0f, 11.6f }
    };


    for (int i = 0; i < 3; i++)
    {
        gp::REAL ri = bands[i].inner * s;
        gp::REAL ro = bands[i].outer * s;

        gp::GraphicsPath path;


        if (ri <= 0)
        {
            path.AddPie(cx - ro, apexY - ro, 2 * ro, 2 * ro, 225, 90);
        }
        else
        {
            path.AddArc(cx - ro, apexY - ro, 2 * ro, 2 * ro, 225, 90);
            path.AddArc(cx - ri, apexY - ri, 2 * ri, 2 * ri, 315, -90);
            path.CloseFigure();
        }


        FillSoftPath(
            graphics,
            path,
            IosLevelColor(lit[i]),
            s
        );
    }


    if (cross > 0.01)
    {
        DrawKnockoutCross(
            graphics,
            cx + 6.4f * s,
            apexY - 1.0f * s,
            1.9f * s * static_cast<gp::REAL>(ClampRange(cross, 0.0, 1.3)),
            s
        );
    }


    return width;
}


// ------------------------------------------------------------
// Ethernet: outlined port with a filled jack.
// ------------------------------------------------------------

static gp::REAL DrawIosEthernet(
    HDC dc,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s
)
{
    gp::Graphics graphics(dc);

    PrepareGraphics(graphics);


    gp::REAL width = 15 * s;
    gp::REAL x = right - width;
    gp::REAL cx = x + width / 2;


    gp::GraphicsPath body;

    AddRoundRect(body, x + 0.8f * s, cy - 6.0f * s, width - 1.6f * s, 12 * s, 3.0f * s);


    gp::Pen outline(
        ToGdiplusColor(g_settings.foregroundColor),
        1.6f * s
    );


    outline.SetLineJoin(
        gp::LineJoinRound
    );


    graphics.DrawPath(
        &outline,
        &body
    );


    // Wide contact block with a narrower latch below it.
    gp::PointF jack[] =
    {
        { cx - 3.6f * s, cy - 3.0f * s },
        { cx + 3.6f * s, cy - 3.0f * s },
        { cx + 3.6f * s, cy + 1.0f * s },
        { cx + 1.9f * s, cy + 1.0f * s },
        { cx + 1.9f * s, cy + 3.0f * s },
        { cx - 1.9f * s, cy + 3.0f * s },
        { cx - 1.9f * s, cy + 1.0f * s },
        { cx - 3.6f * s, cy + 1.0f * s }
    };


    gp::GraphicsPath jackPath;

    jackPath.AddPolygon(jack, 8);


    FillSoftPath(
        graphics,
        jackPath,
        g_settings.foregroundColor,
        s
    );


    return width;
}


// ------------------------------------------------------------
// Bluetooth rune.
// ------------------------------------------------------------

static gp::REAL DrawIosBluetooth(
    HDC dc,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s
)
{
    gp::Graphics graphics(dc);

    PrepareGraphics(graphics);


    gp::REAL width = 9 * s;
    gp::REAL cx = right - width / 2;


    gp::PointF points[] =
    {
        { cx - 3.4f * s, cy - 3.5f * s },
        { cx + 3.4f * s, cy + 3.1f * s },
        { cx,            cy + 6.6f * s },
        { cx,            cy - 6.6f * s },
        { cx + 3.4f * s, cy - 3.1f * s },
        { cx - 3.4f * s, cy + 3.5f * s }
    };


    gp::Pen pen(
        ToGdiplusColor(g_settings.foregroundColor),
        1.75f * s
    );


    SetRoundPen(pen);


    graphics.DrawLines(
        &pen,
        points,
        6
    );


    return width;
}


// ------------------------------------------------------------
// Volume: solid speaker with 0-3 waves, or a slash when muted.
// Same width in every state so nothing shifts.
// waves[i] = 0 (dim) .. 1 (lit); slash = 0 (none) .. 1 (drawn
// fully across, waves gone).
// ------------------------------------------------------------

// Same thresholds as the Fluent volume glyphs.
static int IosVolumeLevel()
{
    float volume = g_cachedVolume;

    return
        volume <= 0.01f ? 0 :
        volume < 0.34f ? 1 :
        volume < 0.67f ? 2 :
        3;
}


static gp::REAL DrawIosVolume(
    HDC dc,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s,
    const double waves[3],
    double slash
)
{
    gp::Graphics graphics(dc);

    PrepareGraphics(graphics);


    gp::REAL width = 17 * s;
    gp::REAL x = right - width;


    gp::PointF speaker[] =
    {
        { x + 0.4f * s, cy - 2.6f * s },
        { x + 3.0f * s, cy - 2.6f * s },
        { x + 7.0f * s, cy - 6.2f * s },
        { x + 7.0f * s, cy + 6.2f * s },
        { x + 3.0f * s, cy + 2.6f * s },
        { x + 0.4f * s, cy + 2.6f * s }
    };


    gp::GraphicsPath speakerPath;

    speakerPath.AddPolygon(speaker, 6);


    FillSoftPath(
        graphics,
        speakerPath,
        g_settings.foregroundColor,
        s
    );


    double slashT =
        Clamp01(slash);


    // Waves fade out as the mute slash comes in.
    if (slashT < 0.999)
    {
        static const gp::REAL radii[3] = { 3.4f, 6.4f, 9.4f };

        gp::REAL waveX = x + 6.2f * s;

        int keep =
            static_cast<int>(lround((1.0 - slashT) * 255.0));


        for (int i = 0; i < 3; i++)
        {
            gp::Pen pen(
                ToGdiplusColor(
                    BlendColor(
                        g_inkSurface,
                        IosLevelColor(waves[i]),
                        keep
                    )
                ),
                1.6f * s
            );


            SetRoundPen(pen);


            gp::REAL r = radii[i] * s;


            graphics.DrawArc(
                &pen,
                waveX - r,
                cy - r,
                2 * r,
                2 * r,
                -42.0f,
                84.0f
            );
        }
    }


    // The slash draws across from its top end.
    if (slashT > 0.01)
    {
        gp::Pen knock(
            ToGdiplusColor(g_inkSurface),
            3.4f * s
        );


        gp::Pen mark(
            ToGdiplusColor(g_settings.foregroundColor),
            1.5f * s
        );


        SetRoundPen(knock);
        SetRoundPen(mark);


        gp::REAL t = static_cast<gp::REAL>(slashT);

        gp::REAL x0 = x + 3.0f * s;
        gp::REAL y0 = cy - 6.6f * s;

        gp::Pen* pens[] = { &knock, &mark };


        for (gp::Pen* pen : pens)
        {
            graphics.DrawLine(
                pen,
                x0,
                y0,
                x0 + 11.0f * s * t,
                y0 + 13.2f * s * t
            );
        }
    }


    return width;
}


// ------------------------------------------------------------
// Battery: capsule with a level fill and tip, plus a bolt to
// the right while charging. Fully charged on AC gets its own
// look: teal fill, a checkmark cut out of it, and a plug.
// ------------------------------------------------------------

// Same condition as the "Fully charged" battery text.
static bool IsBatteryFullOnAC()
{
    return
        g_cachedACConnected &&
        g_cachedBattery >= 100;
}


static COLORREF GetIosBatteryFillColor()
{
    if (IsBatteryFullOnAC())
        return IOS_FULL_COLOR;


    if (IsBatteryOnCharger())
        return IOS_GREEN;


    if (g_cachedBatterySaver)
        return IOS_YELLOW;


    if (
        g_cachedBattery >= 0 &&
        g_cachedBattery <= IOS_LOW_BATTERY_PERCENT
    )
    {
        return IOS_RED;
    }


    return
        g_settings.foregroundColor;
}


// Charging bolt with its top-left at (bx, by), popped in at
// `scale` (0..~1.3) around its centre.
static void DrawIosBolt(
    gp::Graphics& graphics,
    gp::REAL bx,
    gp::REAL by,
    gp::REAL s,
    gp::REAL scale,
    COLORREF color
)
{
    if (scale < 0.01f)
        return;


    gp::GraphicsState state = graphics.Save();

    gp::REAL pivotX = bx + 2.75f * s;
    gp::REAL pivotY = by + 5.0f * s;

    graphics.TranslateTransform(pivotX, pivotY);
    graphics.ScaleTransform(scale, scale);
    graphics.TranslateTransform(-pivotX, -pivotY);


    gp::PointF bolt[] =
    {
        { bx + 3.3f * s, by },
        { bx,            by + 5.7f * s },
        { bx + 2.5f * s, by + 5.7f * s },
        { bx + 1.9f * s, by + 10.0f * s },
        { bx + 5.5f * s, by + 4.2f * s },
        { bx + 3.0f * s, by + 4.2f * s }
    };


    gp::SolidBrush brush(
        ToGdiplusColor(color)
    );


    graphics.FillPolygon(
        &brush,
        bolt,
        6
    );


    graphics.Restore(state);
}


// Plug, prongs pointing left from `px`, centred on `cy`.
static void DrawIosPlug(
    gp::Graphics& graphics,
    gp::REAL px,
    gp::REAL cy,
    gp::REAL s,
    gp::REAL scale,
    COLORREF color
)
{
    if (scale < 0.01f)
        return;


    gp::GraphicsState state = graphics.Save();

    gp::REAL pivotX = px + 3.6f * s;

    graphics.TranslateTransform(pivotX, cy);
    graphics.ScaleTransform(scale, scale);
    graphics.TranslateTransform(-pivotX, -cy);


    gp::Pen prongPen(
        ToGdiplusColor(color),
        1.2f * s
    );


    SetRoundPen(prongPen);


    graphics.DrawLine(&prongPen, px, cy - 1.6f * s, px + 2.0f * s, cy - 1.6f * s);
    graphics.DrawLine(&prongPen, px, cy + 1.6f * s, px + 2.0f * s, cy + 1.6f * s);


    gp::GraphicsPath plugBody;

    AddRoundRect(plugBody, px + 2.0f * s, cy - 3.2f * s, 3.8f * s, 6.4f * s, 1.3f * s);


    FillSoftPath(
        graphics,
        plugBody,
        color,
        s
    );


    gp::Pen cordPen(
        ToGdiplusColor(color),
        1.4f * s
    );


    SetRoundPen(cordPen);


    graphics.DrawLine(&cordPen, px + 5.8f * s, cy, px + 7.2f * s, cy);


    graphics.Restore(state);
}


// What the battery shows. At rest: percent = the level, bolt = 1
// while charging, plug = check = 1 when fully charged on AC.
struct BatteryLook
{
    double percent;
    COLORREF fill;
    double bolt;
    double plug;
    double check;
};


static gp::REAL DrawIosBattery(
    HDC dc,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s,
    const BatteryLook& look
)
{
    gp::Graphics graphics(dc);

    PrepareGraphics(graphics);


    gp::REAL bodyW = 23.0f * s;
    gp::REAL bodyH = 11.5f * s;
    gp::REAL radius = 3.8f * s;

    gp::REAL tipGap = 1.0f * s;
    gp::REAL tipW = 1.7f * s;
    gp::REAL tipH = 4.2f * s;


    // Room for the bolt (charging) or plug (full) on the right;
    // it opens and closes as they pop in and out.
    double accessory =
        look.bolt > look.plug
            ? look.bolt
            : look.plug;


    gp::REAL boltSpace =
        9.0f * s * static_cast<gp::REAL>(Clamp01(accessory));


    gp::REAL total =
        bodyW + tipGap + tipW + boltSpace;


    gp::REAL x = right - total;
    gp::REAL y = cy - bodyH / 2;


    COLORREF frame =
        BlendColor(
            g_inkSurface,
            g_settings.foregroundColor,
            IOS_BATTERY_FRAME_WEIGHT
        );


    // Body outline.
    gp::GraphicsPath body;

    AddRoundRect(body, x, y, bodyW, bodyH, radius);


    gp::Pen outline(
        ToGdiplusColor(frame),
        1.1f * s
    );


    graphics.DrawPath(
        &outline,
        &body
    );


    // Tip.
    gp::GraphicsPath tip;

    AddRoundRect(tip, x + bodyW + tipGap, cy - tipH / 2, tipW, tipH, tipW / 2);


    gp::SolidBrush tipBrush(
        ToGdiplusColor(frame)
    );


    graphics.FillPath(
        &tipBrush,
        &tip
    );


    // Level fill.
    double percent =
        ClampRange(look.percent, 0.0, 100.0);


    gp::REAL inset = 2.1f * s;
    gp::REAL innerW = bodyW - 2 * inset;
    gp::REAL innerH = bodyH - 2 * inset;

    gp::REAL fillW =
        innerW * static_cast<gp::REAL>(percent / 100.0);


    if (
        percent > 0.01 &&
        fillW < 1.5f * s
    )
    {
        fillW = 1.5f * s;
    }


    if (fillW > 0)
    {
        gp::GraphicsPath fill;

        AddRoundRect(fill, x + inset, y + inset, fillW, innerH, 1.7f * s);


        gp::SolidBrush fillBrush(
            ToGdiplusColor(look.fill)
        );


        graphics.FillPath(
            &fillBrush,
            &fill
        );
    }


    if (look.check > 0.01)
    {
        // Checkmark cut out of the full fill.
        gp::REAL innerX = x + inset;
        gp::REAL innerCx = innerX + innerW / 2;


        gp::PointF check[] =
        {
            { innerCx - 3.4f * s, cy + 0.1f * s },
            { innerCx - 1.0f * s, cy + 2.4f * s },
            { innerCx + 3.6f * s, cy - 2.3f * s }
        };


        gp::Pen checkPen(
            ToGdiplusColor(
                BlendColor(
                    look.fill,
                    g_inkSurface,
                    static_cast<int>(lround(Clamp01(look.check) * 255.0))
                )
            ),
            1.7f * s
        );


        SetRoundPen(checkPen);


        graphics.DrawLines(
            &checkPen,
            check,
            3
        );
    }


    gp::REAL afterTip = x + bodyW + tipGap + tipW;


    DrawIosBolt(
        graphics,
        afterTip + 2.0f * s,
        cy - 5.0f * s,
        s,
        static_cast<gp::REAL>(ClampRange(look.bolt, 0.0, 1.3)),
        g_settings.foregroundColor
    );


    DrawIosPlug(
        graphics,
        afterTip + 1.8f * s,
        cy,
        s,
        static_cast<gp::REAL>(ClampRange(look.plug, 0.0, 1.3)),
        IOS_FULL_COLOR
    );


    return total;
}


// ============================================================
// STATUS MOTION (v5.34)
//
// Status changes animate instead of snapping: the battery fill
// glides, the bolt and plug pop in, Wi-Fi bars and volume waves
// fade between levels, the mute slash draws across, Bluetooth
// scales in, and the battery text and clock digits roll over.
//
// One shared state for all monitors: the status is global.
// ============================================================

static const int NETWORK_KIND_NONE = 0;
static const int NETWORK_KIND_WIFI = 1;
static const int NETWORK_KIND_ETHERNET = 2;


struct StatusMotion
{
    bool ready = false;

    Motion fill;
    Motion fillColor;
    Motion bolt;
    Motion plug;

    Motion wifiLit[3];
    Motion wifiCross;
    Motion network;

    Motion waves[3];
    Motion slash;

    Motion bluetooth;

    Motion batteryText;
    Motion clock;

    COLORREF fillFrom = 0;
    COLORREF fillTo = 0;

    wchar_t textFrom[64] = {};
    wchar_t textTo[64] = {};

    COLORREF textColorFrom = 0;
    COLORREF textColorTo = 0;

    int networkFrom = NETWORK_KIND_NONE;
    int networkTo = NETWORK_KIND_NONE;

    wchar_t clockFrom[32] = {};
    wchar_t clockTo[32] = {};
};


static StatusMotion g_status;


static const int STATUS_MOTION_COUNT = 16;


static int GetStatusMotions(
    Motion** out
)
{
    int n = 0;

    out[n++] = &g_status.fill;
    out[n++] = &g_status.fillColor;
    out[n++] = &g_status.bolt;
    out[n++] = &g_status.plug;

    for (int i = 0; i < 3; i++)
        out[n++] = &g_status.wifiLit[i];

    out[n++] = &g_status.wifiCross;
    out[n++] = &g_status.network;

    for (int i = 0; i < 3; i++)
        out[n++] = &g_status.waves[i];

    out[n++] = &g_status.slash;
    out[n++] = &g_status.bluetooth;
    out[n++] = &g_status.batteryText;
    out[n++] = &g_status.clock;

    return n;
}


static bool StatusMotionBusy()
{
    Motion* motions[STATUS_MOTION_COUNT];

    int count = GetStatusMotions(motions);

    for (int i = 0; i < count; i++)
    {
        if (MotionBusy(*motions[i]))
            return true;
    }

    return false;
}


static int NetworkKind(
    NetworkType type
)
{
    if (
        type == NetworkType::Wifi ||
        type == NetworkType::WifiDisconnected
    )
    {
        return NETWORK_KIND_WIFI;
    }

    if (type == NetworkType::Ethernet)
        return NETWORK_KIND_ETHERNET;

    return NETWORK_KIND_NONE;
}


static int IosWifiLitBars()
{
    if (g_cachedNetworkType != NetworkType::Wifi)
        return 0;

    int level =
        GetWifiSignalLevel(
            g_cachedWifiSignalQuality
        );

    return level >= 3 ? 3 : level;
}


static double IosBatteryPercent()
{
    return
        g_cachedBattery < 0
            ? 0.0
            : static_cast<double>(ClampInt(g_cachedBattery, 0, 100));
}


static COLORREF IosSecondaryColor()
{
    return
        BlendColor(
            g_settings.backgroundColor,
            g_settings.foregroundColor,
            SECONDARY_TEXT_WEIGHT
        );
}


static COLORREF IosBatteryTextColor()
{
    return
        IsBatteryFullOnAC()
            ? IOS_FULL_COLOR
            : IosSecondaryColor();
}


static COLORREF CurrentFillColor()
{
    return
        BlendColor(
            g_status.fillFrom,
            g_status.fillTo,
            static_cast<int>(lround(Clamp01(g_status.fillColor.value) * 255.0))
        );
}


static bool AnyBarVisible()
{
    for (int i = 0; i < g_barCount; i++)
    {
        if (
            g_bars[i].hwnd &&
            g_bars[i].visualShown &&
            g_bars[i].currentAlpha > 0
        )
        {
            return true;
        }
    }

    return false;
}


// Only (re)starts a motion when its destination changes.
static void RetargetSpring(
    Motion& m,
    double target,
    double response,
    double damping,
    bool animate
)
{
    if (m.target == target)
        return;

    if (animate)
        MotionSpring(m, target, response / AnimationSpeed(), damping);
    else
        MotionSet(m, target);
}


static void RetargetTween(
    Motion& m,
    double target,
    double ms,
    int ease,
    bool animate
)
{
    if (m.target == target)
        return;

    if (animate)
        MotionTween(m, target, MotionSeconds(ms), ease);
    else
        MotionSet(m, target);
}


// Restarts a 0 -> 1 crossfade.
static void RestartCrossfade(
    Motion& m,
    double ms,
    bool animate
)
{
    if (animate)
    {
        MotionSet(m, 0.0);
        MotionTween(m, 1.0, MotionSeconds(ms), EASE_OUT_CUBIC);
    }
    else
    {
        MotionSet(m, 1.0);
    }
}


// Points every status motion at the cached status. Called after
// each status poll that changed something.
static void SyncStatusMotion(
    bool animate
)
{
    wchar_t text[64] = {};

    GetBatteryDisplayText(text, 64);


    wchar_t clock[32] = {};

    GetCompactTime(clock, 32);


    bool full = IsBatteryFullOnAC();

    double percent = IosBatteryPercent();
    COLORREF fill = GetIosBatteryFillColor();
    COLORREF textColor = IosBatteryTextColor();

    double bolt = (!full && IsBatteryOnCharger()) ? 1.0 : 0.0;
    double plug = full ? 1.0 : 0.0;

    int lit = IosWifiLitBars();

    double cross =
        g_cachedNetworkType == NetworkType::WifiDisconnected
            ? 1.0
            : 0.0;

    int kind = NetworkKind(g_cachedNetworkType);

    int level = IosVolumeLevel();

    double slash = g_cachedMuted ? 1.0 : 0.0;
    double bluetooth = g_cachedBluetoothOn ? 1.0 : 0.0;


    if (!g_status.ready)
    {
        MotionSet(g_status.fill, percent);
        MotionSet(g_status.fillColor, 1.0);
        MotionSet(g_status.bolt, bolt);
        MotionSet(g_status.plug, plug);

        for (int i = 0; i < 3; i++)
        {
            MotionSet(g_status.wifiLit[i], i < lit ? 1.0 : 0.0);
            MotionSet(g_status.waves[i], i < level ? 1.0 : 0.0);
        }

        MotionSet(g_status.wifiCross, cross);
        MotionSet(g_status.network, 1.0);
        MotionSet(g_status.slash, slash);
        MotionSet(g_status.bluetooth, bluetooth);
        MotionSet(g_status.batteryText, 1.0);
        MotionSet(g_status.clock, 1.0);

        g_status.fillFrom = fill;
        g_status.fillTo = fill;

        wcscpy_s(g_status.textFrom, text);
        wcscpy_s(g_status.textTo, text);

        g_status.textColorFrom = textColor;
        g_status.textColorTo = textColor;

        g_status.networkFrom = kind;
        g_status.networkTo = kind;

        wcscpy_s(g_status.clockFrom, clock);
        wcscpy_s(g_status.clockTo, clock);

        g_status.ready = true;
        return;
    }


    // Nobody can see it: just snap.
    animate =
        animate &&
        StatusAnimationsOn() &&
        AnyBarVisible();


    // Battery.
    RetargetSpring(g_status.fill, percent, 0.55, 0.9, animate);

    if (fill != g_status.fillTo)
    {
        g_status.fillFrom = CurrentFillColor();
        g_status.fillTo = fill;

        RestartCrossfade(g_status.fillColor, 260, animate);
    }

    RetargetSpring(g_status.bolt, bolt, 0.42, bolt > 0 ? 0.5 : 1.0, animate);
    RetargetSpring(g_status.plug, plug, 0.42, plug > 0 ? 0.5 : 1.0, animate);


    // Wi-Fi bars fill one after another.
    for (int i = 0; i < 3; i++)
    {
        RetargetTween(
            g_status.wifiLit[i],
            i < lit ? 1.0 : 0.0,
            200 + i * 50,
            EASE_SMOOTH,
            animate
        );
    }

    RetargetSpring(g_status.wifiCross, cross, 0.4, cross > 0 ? 0.55 : 1.0, animate);

    if (kind != g_status.networkTo)
    {
        g_status.networkFrom = g_status.networkTo;
        g_status.networkTo = kind;

        RestartCrossfade(g_status.network, 260, animate);
    }


    // Volume.
    for (int i = 0; i < 3; i++)
    {
        RetargetTween(
            g_status.waves[i],
            i < level ? 1.0 : 0.0,
            180,
            EASE_SMOOTH,
            animate
        );
    }

    RetargetTween(g_status.slash, slash, 240, EASE_OUT_CUBIC, animate);


    // Bluetooth.
    RetargetSpring(g_status.bluetooth, bluetooth, 0.4, bluetooth > 0 ? 0.6 : 1.0, animate);


    // Battery text.
    if (
        wcscmp(text, g_status.textTo) != 0 ||
        textColor != g_status.textColorTo
    )
    {
        wcscpy_s(g_status.textFrom, g_status.textTo);
        wcscpy_s(g_status.textTo, text);

        g_status.textColorFrom = g_status.textColorTo;
        g_status.textColorTo = textColor;

        RestartCrossfade(g_status.batteryText, 340, animate);
    }


    // Clock digits roll.
    if (wcscmp(clock, g_status.clockTo) != 0)
    {
        wcscpy_s(g_status.clockFrom, g_status.clockTo);
        wcscpy_s(g_status.clockTo, clock);

        if (animate)
        {
            MotionSet(g_status.clock, 0.0);
            MotionSpring(g_status.clock, 1.0, 0.5 / AnimationSpeed(), 0.82);
        }
        else
        {
            MotionSet(g_status.clock, 1.0);
        }
    }
}


static void EnsureStatusMotionReady()
{
    if (!g_status.ready)
        SyncStatusMotion(false);
}


// ============================================================
// MOTION STEP (v5.34)
// ============================================================

static bool AnyMotionBusy()
{
    if (StatusMotionBusy())
        return true;

    for (int i = 0; i < g_barCount; i++)
    {
        if (
            g_bars[i].hwnd &&
            BarMotionBusy(&g_bars[i])
        )
        {
            return true;
        }
    }

    return false;
}


// Advances every motion to "now". Safe to call any number of
// times: each call only moves by the time since the last one.
// Marks the bars whose drawing changed (motionDirty).
static void StepAllMotion()
{
    double now = NowSeconds();

    double dt =
        g_motionIdle
            ? 0.0
            : now - g_motionLastTime;

    g_motionLastTime = now;

    dt = ClampRange(dt, 0.0, 0.1);


    bool statusBusy = StatusMotionBusy();


    Motion* motions[STATUS_MOTION_COUNT];

    int count = GetStatusMotions(motions);

    for (int i = 0; i < count; i++)
        MotionStep(*motions[i], dt);


    for (int i = 0; i < g_barCount; i++)
    {
        BarInstance* bar = &g_bars[i];

        if (!bar->hwnd)
            continue;

        bool contentMoved =
            statusBusy ||
            BarContentMotionBusy(bar);

        MotionStep(bar->win, dt);
        MotionStep(bar->pill, dt);

        for (int j = 0; j < MOTION_GROUP_COUNT; j++)
            MotionStep(bar->groups[j], dt);

        for (int j = 0; j < MAX_APPS; j++)
        {
            MotionStep(bar->appPresent[j], dt);
            MotionStep(bar->appExpand[j], dt);
        }

        if (contentMoved)
            bar->motionDirty = true;
    }


    g_motionIdle = !AnyMotionBusy();
}


// ============================================================
// ANIMATED DRAWING (v5.34)
// ============================================================

// Fades and lifts one content group while the bar shows/hides.
static void BeginMotionGroup(
    BarInstance* bar,
    int index,
    double s
)
{
    double g = bar->groups[index].value;

    g_inkWeight =
        static_cast<int>(lround(Clamp01(g) * 255.0));

    g_inkDy =
        static_cast<float>((1.0 - g) * bar->slideDistance * s);
}


static void EndMotionGroup()
{
    g_inkWeight = 255;
    g_inkDy = 0.0f;
}


static int ScaleInk(
    int base,
    double factor
)
{
    return static_cast<int>(lround(base * Clamp01(factor)));
}


// Time, with changed digits rolling up into place.
static int DrawClockAnimated(
    BarInstance* bar,
    HDC dc,
    COLORREF color,
    int right,
    int height,
    UINT dpi
)
{
    HFONT font =
        bar->timeStrongFont
            ? bar->timeStrongFont
            : bar->timeFont;

    const wchar_t* to = g_status.clockTo;
    const wchar_t* from = g_status.clockFrom;

    double t = g_status.clock.value;
    double tc = Clamp01(t);


    if (
        tc >= 0.999 ||
        from[0] == L'\0' ||
        wcscmp(from, to) == 0
    )
    {
        return DrawTextRightAligned(dc, font, color, to, right, height);
    }


    double s = dpi / 96.0;
    double travel = 7.0 * s;

    float up = static_cast<float>((1.0 - t) * travel);
    float out = static_cast<float>(tc * travel);

    // The old digits are gone before the spring's overshoot, so
    // its bounce never brings them back; the new ones arrive a
    // little ahead of their position.
    double oldInk = 1.0 - Clamp01(t * 1.6);
    double newInk = Clamp01(t * 1.4);

    int lengthTo = static_cast<int>(wcslen(to));
    int lengthFrom = static_cast<int>(wcslen(from));

    int widthTo = MeasureTextWidth(dc, font, to, lengthTo);
    int widthFrom = MeasureTextWidth(dc, font, from, lengthFrom);

    int base = g_inkWeight;
    float dy = g_inkDy;


    // Keep rolling digits off the top-edge highlight.
    int edge = ScaleForDpi(1, dpi);

    if (edge < 1)
        edge = 1;

    int saved = SaveDC(dc);

    IntersectClipRect(dc, 0, edge, right + 1, height);


    if (lengthTo == lengthFrom)
    {
        int x0 = right - widthTo;

        for (int i = 0; i < lengthTo; i++)
        {
            int x = x0 + MeasureTextWidth(dc, font, to, i);

            if (from[i] == to[i])
            {
                g_inkWeight = base;
                DrawTextSpanAt(dc, font, color, &to[i], 1, x, height, dy);
            }
            else
            {
                g_inkWeight = ScaleInk(base, oldInk);
                DrawTextSpanAt(dc, font, color, &from[i], 1, x, height, dy - out);

                g_inkWeight = ScaleInk(base, newInk);
                DrawTextSpanAt(dc, font, color, &to[i], 1, x, height, dy + up);
            }
        }
    }
    else
    {
        g_inkWeight = ScaleInk(base, oldInk);
        DrawTextSpanAt(dc, font, color, from, lengthFrom, right - widthFrom, height, dy - out);

        g_inkWeight = ScaleInk(base, newInk);
        DrawTextSpanAt(dc, font, color, to, lengthTo, right - widthTo, height, dy + up);
    }


    RestoreDC(dc, saved);

    g_inkWeight = base;

    return static_cast<int>(lround(Lerp(widthFrom, widthTo, tc)));
}


// Battery text plus the gap before it, crossfading on change in
// two halves: the old text fades out, then the new one fades in.
// The space it takes changes during whichever half shows the
// shorter text, so the texts never overlap each other or the
// volume icon.
static gp::REAL DrawBatteryTextAnimated(
    BarInstance* bar,
    HDC dc,
    gp::REAL right,
    int height,
    gp::REAL s
)
{
    const wchar_t* to = g_status.textTo;
    const wchar_t* from = g_status.textFrom;

    double t = Clamp01(g_status.batteryText.value);

    gp::REAL gap = IOS_BATTERY_TEXT_GAP * s;

    int x = static_cast<int>(right - gap);


    bool fading =
        t < 0.999 &&
        (
            wcscmp(from, to) != 0 ||
            g_status.textColorFrom != g_status.textColorTo
        );


    if (!fading)
    {
        if (to[0] == L'\0')
            return 0;

        return
            gap +
            DrawTextRightAligned(dc, bar->timeFont, g_status.textColorTo, to, x, height);
    }


    double fadeOut = Clamp01(t / 0.5);
    double fadeIn = Clamp01((t - 0.5) / 0.5);

    int base = g_inkWeight;

    g_inkWeight = ScaleInk(base, 1.0 - fadeOut);

    int widthFrom =
        DrawTextRightAligned(dc, bar->timeFont, g_status.textColorFrom, from, x, height);

    g_inkWeight = ScaleInk(base, fadeIn);

    int widthTo =
        DrawTextRightAligned(dc, bar->timeFont, g_status.textColorTo, to, x, height);

    g_inkWeight = base;


    gp::REAL usedFrom = from[0] ? gap + widthFrom : 0;
    gp::REAL usedTo = to[0] ? gap + widthTo : 0;


    // Growing: open the space while the old (shorter) text fades.
    // Shrinking: close it while the new (shorter) text fades in.
    double layout =
        usedTo >= usedFrom
            ? fadeOut
            : fadeIn;

    layout = ApplyEase(EASE_SMOOTH, layout);

    return static_cast<gp::REAL>(Lerp(usedFrom, usedTo, layout));
}


static gp::REAL NetworkKindWidth(
    int kind,
    gp::REAL s,
    gp::REAL iconGap
)
{
    if (kind == NETWORK_KIND_WIFI)
        return 17 * s + iconGap;

    if (kind == NETWORK_KIND_ETHERNET)
        return 15 * s + iconGap;

    return 0;
}


static void DrawNetworkKind(
    HDC dc,
    int kind,
    gp::REAL right,
    gp::REAL cy,
    gp::REAL s
)
{
    if (kind == NETWORK_KIND_WIFI)
    {
        double lit[3] =
        {
            g_status.wifiLit[0].value,
            g_status.wifiLit[1].value,
            g_status.wifiLit[2].value
        };

        DrawIosWifi(dc, right, cy, s, lit, g_status.wifiCross.value);
    }
    else if (kind == NETWORK_KIND_ETHERNET)
    {
        DrawIosEthernet(dc, right, cy, s);
    }
}


// ------------------------------------------------------------
// Status cluster, right to left from `right`:
//   [battery text][battery] | volume, network, bluetooth
// Each part is its own motion group for the show animation.
// ------------------------------------------------------------

static void PaintIosStatus(
    BarInstance* bar,
    HDC dc,
    int right,
    int height,
    UINT dpi
)
{
    gp::REAL s =
        dpi / 96.0f;


    gp::REAL baseCy =
        height / 2.0f;


    gp::REAL iconGap = IOS_ICON_GAP * s;
    gp::REAL groupGap = IOS_GROUP_GAP * s;


    gp::REAL r =
        static_cast<gp::REAL>(right);


    // Battery icon, then its text to the left.
    BeginMotionGroup(bar, 1, s);
    {
        gp::REAL cy = baseCy + g_inkDy;

        BatteryLook look =
        {
            g_status.fill.value,
            CurrentFillColor(),
            g_status.bolt.value,
            g_status.plug.value,
            g_status.plug.value
        };

        r -= DrawIosBattery(dc, r, cy, s, look);

        r -= DrawBatteryTextAnimated(bar, dc, r, height, s);
    }
    EndMotionGroup();


    r -= groupGap;


    // Volume.
    BeginMotionGroup(bar, 2, s);
    {
        double waves[3] =
        {
            g_status.waves[0].value,
            g_status.waves[1].value,
            g_status.waves[2].value
        };

        r -= DrawIosVolume(dc, r, baseCy + g_inkDy, s, waves, g_status.slash.value) + iconGap;
    }
    EndMotionGroup();


    // Network. Wi-Fi off = no icon. Wi-Fi <-> Ethernet crossfade.
    BeginMotionGroup(bar, 3, s);
    {
        gp::REAL cy = baseCy + g_inkDy;

        int from = g_status.networkFrom;
        int to = g_status.networkTo;

        double t = Clamp01(g_status.network.value);


        if (
            t < 0.999 &&
            from != to
        )
        {
            int base = g_inkWeight;

            g_inkWeight = ScaleInk(base, 1.0 - t);
            DrawNetworkKind(dc, from, r, cy, s);

            g_inkWeight = ScaleInk(base, t);
            DrawNetworkKind(dc, to, r, cy, s);

            g_inkWeight = base;

            r -= static_cast<gp::REAL>(
                Lerp(
                    NetworkKindWidth(from, s, iconGap),
                    NetworkKindWidth(to, s, iconGap),
                    t
                )
            );
        }
        else
        {
            DrawNetworkKind(dc, to, r, cy, s);

            r -= NetworkKindWidth(to, s, iconGap);
        }
    }
    EndMotionGroup();


    // Bluetooth scales and fades in/out around its centre.
    BeginMotionGroup(bar, 4, s);
    {
        double p = g_status.bluetooth.value;

        if (p > 0.01)
        {
            gp::REAL k =
                static_cast<gp::REAL>(0.7 + 0.3 * ClampRange(p, 0.0, 1.2));

            gp::REAL cx = r - 4.5f * s;

            int base = g_inkWeight;

            g_inkWeight = ScaleInk(base, p);

            DrawIosBluetooth(dc, cx + 4.5f * s * k, baseCy + g_inkDy, s * k);

            g_inkWeight = base;
        }
    }
    EndMotionGroup();
}


// ============================================================
// OPEN APPS (v5.35)
//
// A display-only row of the apps that have a window open, like
// the taskbar: one icon per app, and the app in focus shows its
// name in a soft highlight. The bar stays click-through.
//
// Windows tells us (WinEvent hooks) when windows open, close,
// change title or focus, or move between virtual desktops; the
// list is then rescanned (at most every 100 ms, and once a
// second anyway, to catch windows moving between screens).
// Nothing ever waits on another app, so a hung app cannot
// stall the bar.
// ============================================================

static const int MAX_TRACKED_WINDOWS = 256;
static const int MAX_APP_SCREENS = 4;

static const DWORD APP_SCAN_THROTTLE_MS = 100;
static const DWORD APP_SCAN_PERIOD_MS = 1000;

static const int APP_ICON_SIZE = 16;
static const int APP_LEFT_MARGIN = 12;
static const int APP_GAP = 10;
static const int APP_NAME_GAP = 6;
static const int APP_HIGHLIGHT_PAD = 6;
static const int APP_HIGHLIGHT_HEIGHT = 20;
static const int APP_NAME_MAX_WIDTH = 150;
static const int APP_PILL_CLEARANCE = 16;

// Highlight behind the focused app, blended toward the text color.
static const int APP_HIGHLIGHT_WEIGHT = 34;


struct OpenApp
{
    bool used = false;
    bool alive = false;

    // Changes whenever the slot gets a new app.
    unsigned generation = 0;

    // App identity: its AppUserModelID, else its program path.
    wchar_t key[300] = {};

    wchar_t name[96] = {};

    HBITMAP icon = nullptr;

    // Left-to-right order: when the app's process started.
    ULONGLONG order = 0;

    HMONITOR screens[MAX_APP_SCREENS] = {};
    int screenCount = 0;
};


struct TrackedWindow
{
    HWND hwnd;
    int app;
};


static OpenApp g_apps[MAX_APPS];

static TrackedWindow g_trackedWindows[MAX_TRACKED_WINDOWS];

static int g_trackedWindowCount = 0;

static int g_focusedApp = -1;

static unsigned g_appGenerationCounter = 0;

static ULONGLONG g_appOrderFallback = 0;

static bool g_appsDirty = true;

static DWORD g_lastAppScan = 0;

static bool g_openAppsStarted = false;

static HWINEVENTHOOK g_appEventHooks[4] = {};


typedef HRESULT (WINAPI* PFN_DwmGetWindowAttribute)(
    HWND,
    DWORD,
    PVOID,
    DWORD
);


static HMODULE g_appDwmModule = nullptr;

static PFN_DwmGetWindowAttribute g_DwmGetWindowAttribute = nullptr;


// FOLDERID_AppsFolder: the Start menu's list of every app.
static const GUID APPS_FOLDER_ID =
    { 0x1e87508d, 0x89c2, 0x42f0, { 0x8a, 0x7e, 0x64, 0x5a, 0x0f, 0x50, 0xca, 0x58 } };

// PKEY_AppUserModel_ID.
static const PROPERTYKEY APP_USER_MODEL_ID_KEY =
    { { 0x9F4C2855, 0x9F79, 0x4B39, { 0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3 } }, 5 };


#ifndef EVENT_OBJECT_CLOAKED
#define EVENT_OBJECT_CLOAKED 0x8017
#define EVENT_OBJECT_UNCLOAKED 0x8018
#endif

#ifndef DWMWA_CLOAKED
#define DWMWA_CLOAKED 14
#endif


// ------------------------------------------------------------
// Window and process details
// ------------------------------------------------------------

static bool ProcessImagePath(
    DWORD pid,
    wchar_t* buffer,
    DWORD count
)
{
    buffer[0] = L'\0';

    HANDLE process =
        OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);

    if (!process)
        return false;

    DWORD size = count;

    bool ok =
        QueryFullProcessImageNameW(process, 0, buffer, &size) != FALSE;

    CloseHandle(process);

    if (!ok)
        buffer[0] = L'\0';

    return ok;
}


static ULONGLONG ProcessStartTime(
    DWORD pid
)
{
    HANDLE process =
        OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, FALSE, pid);

    if (!process)
        return 0;

    FILETIME created = {}, exited = {}, kernel = {}, user = {};

    ULONGLONG result = 0;

    if (GetProcessTimes(process, &created, &exited, &kernel, &user))
    {
        result =
            (static_cast<ULONGLONG>(created.dwHighDateTime) << 32) |
            created.dwLowDateTime;
    }

    CloseHandle(process);

    return result;
}


// Windows on other virtual desktops (and some system windows)
// are "cloaked": present but not shown.
static bool IsWindowCloaked(
    HWND hwnd
)
{
    if (!g_DwmGetWindowAttribute)
        return false;

    DWORD cloaked = 0;

    return
        SUCCEEDED(
            g_DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked))
        ) &&
        cloaked != 0;
}


// The same idea as the taskbar's own list.
static bool IsTaskbarWindow(
    HWND hwnd
)
{
    if (
        !IsWindowVisible(hwnd) ||
        IsWindowCloaked(hwnd)
    )
    {
        return false;
    }


    LONG_PTR exStyle =
        GetWindowLongPtrW(hwnd, GWL_EXSTYLE);

    if (exStyle & WS_EX_APPWINDOW)
        return true;

    if (
        GetWindow(hwnd, GW_OWNER) ||
        (exStyle & WS_EX_TOOLWINDOW) ||
        (exStyle & WS_EX_NOACTIVATE)
    )
    {
        return false;
    }


    wchar_t className[128] = {};

    GetClassNameW(hwnd, className, 128);

    if (
        wcscmp(className, L"Shell_TrayWnd") == 0 ||
        wcscmp(className, L"Shell_SecondaryTrayWnd") == 0 ||
        wcscmp(className, L"Progman") == 0 ||
        wcscmp(className, L"WorkerW") == 0 ||
        wcsncmp(className, L"WindhawkTabletTaskbarV5", 23) == 0
    )
    {
        return false;
    }


    return GetWindowTextLengthW(hwnd) > 0;
}


struct FrameChildSearch
{
    DWORD hostPid;
    DWORD foundPid;
};


static BOOL CALLBACK FindFrameChildProc(
    HWND child,
    LPARAM lParam
)
{
    FrameChildSearch* search =
        reinterpret_cast<FrameChildSearch*>(lParam);

    DWORD pid = 0;

    GetWindowThreadProcessId(child, &pid);

    if (pid && pid != search->hostPid)
    {
        search->foundPid = pid;
        return FALSE;
    }

    return TRUE;
}


static bool PathEndsWith(
    const wchar_t* path,
    const wchar_t* suffix
)
{
    size_t pathLength = wcslen(path);
    size_t suffixLength = wcslen(suffix);

    return
        pathLength >= suffixLength &&
        _wcsicmp(path + pathLength - suffixLength, suffix) == 0;
}


// Store apps are drawn inside ApplicationFrameHost; the app
// itself is a child window from another process.
static DWORD RealAppPid(
    HWND hwnd,
    DWORD pid,
    const wchar_t* path
)
{
    if (!PathEndsWith(path, L"\\ApplicationFrameHost.exe"))
        return pid;

    FrameChildSearch search = { pid, 0 };

    EnumChildWindows(hwnd, FindFrameChildProc, reinterpret_cast<LPARAM>(&search));

    return search.foundPid ? search.foundPid : pid;
}


static void ReadWindowAumid(
    HWND hwnd,
    wchar_t* buffer,
    size_t count
)
{
    buffer[0] = L'\0';

    IPropertyStore* store = nullptr;

    if (FAILED(SHGetPropertyStoreForWindow(hwnd, IID_PPV_ARGS(&store))))
        return;

    PROPVARIANT value;

    PropVariantInit(&value);

    if (
        SUCCEEDED(store->GetValue(APP_USER_MODEL_ID_KEY, &value)) &&
        value.vt == VT_LPWSTR &&
        value.pwszVal
    )
    {
        wcsncpy_s(buffer, count, value.pwszVal, _TRUNCATE);
    }

    PropVariantClear(&value);

    store->Release();
}


// The "File description" from the program's version info,
// e.g. "Google Chrome" for chrome.exe.
static void ReadFileDescription(
    const wchar_t* path,
    wchar_t* buffer,
    size_t count
)
{
    buffer[0] = L'\0';

    DWORD handle = 0;

    DWORD size = GetFileVersionInfoSizeW(path, &handle);

    if (!size)
        return;

    void* data = HeapAlloc(GetProcessHeap(), 0, size);

    if (!data)
        return;


    struct LanguageCodePage
    {
        WORD language;
        WORD codePage;
    };

    LanguageCodePage* translation = nullptr;
    UINT length = 0;

    if (
        GetFileVersionInfoW(path, 0, size, data) &&
        VerQueryValueW(data, L"\\VarFileInfo\\Translation", reinterpret_cast<void**>(&translation), &length) &&
        length >= sizeof(LanguageCodePage)
    )
    {
        wchar_t query[64];

        swprintf_s(
            query,
            64,
            L"\\StringFileInfo\\%04x%04x\\FileDescription",
            translation->language,
            translation->codePage
        );

        wchar_t* value = nullptr;

        if (
            VerQueryValueW(data, query, reinterpret_cast<void**>(&value), &length) &&
            value &&
            value[0]
        )
        {
            wcsncpy_s(buffer, count, value, _TRUNCATE);
        }
    }

    HeapFree(GetProcessHeap(), 0, data);
}


static HBITMAP ShellItemIcon(
    IShellItem* item,
    int size
)
{
    IShellItemImageFactory* factory = nullptr;

    HBITMAP bitmap = nullptr;

    if (SUCCEEDED(item->QueryInterface(IID_PPV_ARGS(&factory))))
    {
        SIZE wanted = { size, size };

        if (FAILED(factory->GetImage(wanted, SIIGBF_ICONONLY, &bitmap)))
            bitmap = nullptr;

        factory->Release();
    }

    return bitmap;
}


// Name and icon: from the Start menu entry when the app has an
// AppUserModelID (covers Store apps), else from the program.
static void ResolveAppDetails(
    OpenApp& app,
    HWND hwnd,
    const wchar_t* path,
    const wchar_t* aumid,
    int iconSize
)
{
    if (aumid[0])
    {
        IShellItem* item = nullptr;

        if (
            SUCCEEDED(
                SHCreateItemInKnownFolder(APPS_FOLDER_ID, 0, aumid, IID_PPV_ARGS(&item))
            )
        )
        {
            wchar_t* displayName = nullptr;

            if (SUCCEEDED(item->GetDisplayName(SIGDN_NORMALDISPLAY, &displayName)))
            {
                wcsncpy_s(app.name, displayName, _TRUNCATE);
                CoTaskMemFree(displayName);
            }

            app.icon = ShellItemIcon(item, iconSize);

            item->Release();
        }
    }


    bool frameHost =
        PathEndsWith(path, L"\\ApplicationFrameHost.exe");


    if (!app.icon && path[0] && !frameHost)
    {
        IShellItem* item = nullptr;

        if (SUCCEEDED(SHCreateItemFromParsingName(path, nullptr, IID_PPV_ARGS(&item))))
        {
            app.icon = ShellItemIcon(item, iconSize);
            item->Release();
        }
    }


    if (!app.name[0] && path[0] && !frameHost)
        ReadFileDescription(path, app.name, 96);


    if (!app.name[0])
        GetWindowTextW(hwnd, app.name, 96);


    if (!app.name[0] && path[0])
    {
        const wchar_t* file = wcsrchr(path, L'\\');

        wcsncpy_s(app.name, file ? file + 1 : path, _TRUNCATE);

        wchar_t* dot = wcsrchr(app.name, L'.');

        if (dot)
            *dot = L'\0';
    }
}


// Icons are fetched once per app, at the largest scale in use.
static int AppIconPixelSize()
{
    int size = APP_ICON_SIZE;

    for (int i = 0; i < g_barCount; i++)
    {
        if (!g_bars[i].hwnd)
            continue;

        int scaled =
            ScaleForDpi(APP_ICON_SIZE, GetDpiSafe(g_bars[i].hwnd));

        if (scaled > size)
            size = scaled;
    }

    return size;
}


static int FindOrAddApp(
    const wchar_t* key,
    HWND hwnd,
    const wchar_t* path,
    const wchar_t* aumid,
    DWORD pid
)
{
    int freeSlot = -1;

    for (int i = 0; i < MAX_APPS; i++)
    {
        if (!g_apps[i].used)
        {
            if (freeSlot < 0)
                freeSlot = i;

            continue;
        }

        // Also revives an app that is still shrinking away.
        if (_wcsicmp(g_apps[i].key, key) == 0)
            return i;
    }


    if (freeSlot < 0)
        return -1;


    OpenApp& app = g_apps[freeSlot];

    app = OpenApp{};
    app.used = true;
    app.generation = ++g_appGenerationCounter;

    wcsncpy_s(app.key, key, _TRUNCATE);

    app.order = ProcessStartTime(pid);

    if (!app.order)
        app.order = ~0ULL - 1000000 + (++g_appOrderFallback);

    ResolveAppDetails(app, hwnd, path, aumid, AppIconPixelSize());

    return freeSlot;
}


static int ResolveWindowApp(
    HWND hwnd
)
{
    DWORD pid = 0;

    GetWindowThreadProcessId(hwnd, &pid);


    wchar_t path[MAX_PATH * 2] = {};

    ProcessImagePath(pid, path, MAX_PATH * 2);


    DWORD realPid = RealAppPid(hwnd, pid, path);

    if (realPid != pid)
        ProcessImagePath(realPid, path, MAX_PATH * 2);


    wchar_t aumid[256] = {};

    ReadWindowAumid(hwnd, aumid, 256);


    wchar_t key[300] = {};

    if (aumid[0])
        wcsncpy_s(key, aumid, _TRUNCATE);
    else if (path[0] && !PathEndsWith(path, L"\\ApplicationFrameHost.exe"))
        wcsncpy_s(key, path, _TRUNCATE);
    else
        swprintf_s(key, 300, L"window:%p", static_cast<void*>(hwnd));


    return FindOrAddApp(key, hwnd, path, aumid, realPid);
}


// ------------------------------------------------------------
// Scanning
// ------------------------------------------------------------

struct WindowCollection
{
    HWND windows[MAX_TRACKED_WINDOWS];
    int count;
};


static BOOL CALLBACK CollectTaskbarWindowsProc(
    HWND hwnd,
    LPARAM lParam
)
{
    WindowCollection* collection =
        reinterpret_cast<WindowCollection*>(lParam);

    if (collection->count >= MAX_TRACKED_WINDOWS)
        return FALSE;

    if (IsTaskbarWindow(hwnd))
        collection->windows[collection->count++] = hwnd;

    return TRUE;
}


static int TrackedWindowApp(
    HWND hwnd
)
{
    for (int i = 0; i < g_trackedWindowCount; i++)
    {
        if (g_trackedWindows[i].hwnd == hwnd)
            return g_trackedWindows[i].app;
    }

    return -1;
}


static void ScanOpenApps()
{
    static WindowCollection collection;

    collection.count = 0;

    EnumWindows(CollectTaskbarWindowsProc, reinterpret_cast<LPARAM>(&collection));


    for (int i = 0; i < MAX_APPS; i++)
    {
        g_apps[i].alive = false;
        g_apps[i].screenCount = 0;
    }


    static TrackedWindow next[MAX_TRACKED_WINDOWS];

    int nextCount = 0;


    for (int i = 0; i < collection.count; i++)
    {
        HWND hwnd = collection.windows[i];

        // Known windows skip the (slower) process lookups.
        int app = TrackedWindowApp(hwnd);

        if (app < 0 || !g_apps[app].used)
            app = ResolveWindowApp(hwnd);

        if (app < 0)
            continue;


        OpenApp& entry = g_apps[app];

        entry.alive = true;


        HMONITOR screen =
            MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST);

        bool known = false;

        for (int s = 0; s < entry.screenCount; s++)
        {
            if (entry.screens[s] == screen)
                known = true;
        }

        if (!known && entry.screenCount < MAX_APP_SCREENS)
            entry.screens[entry.screenCount++] = screen;


        next[nextCount].hwnd = hwnd;
        next[nextCount].app = app;
        nextCount++;
    }


    for (int i = 0; i < nextCount; i++)
        g_trackedWindows[i] = next[i];

    g_trackedWindowCount = nextCount;


    // The app in focus (a dialog counts as its owner app).
    g_focusedApp = -1;

    HWND foreground = GetForegroundWindow();

    if (foreground)
    {
        int app = TrackedWindowApp(foreground);

        if (app < 0)
            app = TrackedWindowApp(GetAncestor(foreground, GA_ROOTOWNER));

        g_focusedApp = app;
    }
}


static bool AppOnScreen(
    const OpenApp& app,
    HMONITOR screen
)
{
    for (int i = 0; i < app.screenCount; i++)
    {
        if (app.screens[i] == screen)
            return true;
    }

    return false;
}


// Points every bar's app motions at the current list.
static void ApplyAppTargets()
{
    bool animateAny =
        AnimationEnabled() &&
        !g_settings.simpleFade &&
        SystemAnimationsOn();


    for (int b = 0; b < g_barCount; b++)
    {
        BarInstance* bar = &g_bars[b];

        if (!bar->hwnd)
            continue;


        bool animate =
            animateAny &&
            bar->visualShown &&
            bar->currentAlpha > 0;


        for (int slot = 0; slot < MAX_APPS; slot++)
        {
            const OpenApp& app = g_apps[slot];

            if (!app.used)
                continue;


            if (bar->appGeneration[slot] != app.generation)
            {
                bar->appGeneration[slot] = app.generation;

                MotionSet(bar->appPresent[slot], 0.0);
                MotionSet(bar->appExpand[slot], 0.0);
            }


            bool show =
                g_settings.showApps &&
                app.alive &&
                (
                    g_settings.appsAllScreens ||
                    AppOnScreen(app, bar->monitor)
                );

            double present = show ? 1.0 : 0.0;

            double expand =
                (show && slot == g_focusedApp && g_settings.showAppName)
                    ? 1.0
                    : 0.0;


            Motion& presentMotion = bar->appPresent[slot];
            Motion& expandMotion = bar->appExpand[slot];

            if (
                presentMotion.target != present ||
                expandMotion.target != expand
            )
            {
                bar->motionDirty = true;
            }


            // Pop in with a little bounce; leave without one.
            RetargetSpring(presentMotion, present, present > 0 ? 0.45 : 0.3, present > 0 ? 0.7 : 1.0, animate);
            RetargetSpring(expandMotion, expand, expand > 0 ? 0.42 : 0.3, expand > 0 ? 0.78 : 1.0, animate);
        }
    }
}


// Frees apps that closed once every bar has finished shrinking
// their icon away.
static void ReleaseClosedApps()
{
    for (int slot = 0; slot < MAX_APPS; slot++)
    {
        OpenApp& app = g_apps[slot];

        if (!app.used || app.alive)
            continue;


        bool stillShown = false;

        for (int b = 0; b < g_barCount; b++)
        {
            const BarInstance* bar = &g_bars[b];

            if (
                bar->hwnd &&
                bar->appGeneration[slot] == app.generation &&
                (
                    MotionBusy(bar->appPresent[slot]) ||
                    bar->appPresent[slot].value > 0.001
                )
            )
            {
                stillShown = true;
            }
        }


        if (stillShown)
            continue;


        if (app.icon)
            DeleteObject(app.icon);

        app = OpenApp{};
    }
}


// Called every controller tick.
static void UpdateOpenApps(
    DWORD now
)
{
    if (!g_openAppsStarted)
        return;


    if (
        (g_appsDirty && now - g_lastAppScan >= APP_SCAN_THROTTLE_MS) ||
        now - g_lastAppScan >= APP_SCAN_PERIOD_MS
    )
    {
        g_appsDirty = false;
        g_lastAppScan = now;

        ScanOpenApps();
    }


    ApplyAppTargets();

    ReleaseClosedApps();
}


static void CALLBACK AppWinEventProc(
    HWINEVENTHOOK,
    DWORD event,
    HWND hwnd,
    LONG idObject,
    LONG idChild,
    DWORD,
    DWORD
)
{
    if (
        !hwnd ||
        idObject != OBJID_WINDOW ||
        idChild != CHILDID_SELF
    )
    {
        return;
    }


    if (event == EVENT_OBJECT_DESTROY)
    {
        // Only windows we list matter here.
        if (TrackedWindowApp(hwnd) >= 0)
            g_appsDirty = true;

        return;
    }


    if (
        event == EVENT_SYSTEM_FOREGROUND ||
        GetAncestor(hwnd, GA_PARENT) == GetDesktopWindow()
    )
    {
        g_appsDirty = true;
    }
}


static void StartOpenApps()
{
    if (
        !g_settings.showApps ||
        g_openAppsStarted
    )
    {
        return;
    }


    g_appDwmModule = LoadLibraryW(L"dwmapi.dll");

    if (g_appDwmModule)
    {
        g_DwmGetWindowAttribute =
            reinterpret_cast<PFN_DwmGetWindowAttribute>(
                GetProcAddress(g_appDwmModule, "DwmGetWindowAttribute")
            );
    }


    static const DWORD ranges[4][2] =
    {
        { EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_FOREGROUND },
        { EVENT_OBJECT_DESTROY, EVENT_OBJECT_HIDE },
        { EVENT_OBJECT_NAMECHANGE, EVENT_OBJECT_NAMECHANGE },
        { EVENT_OBJECT_CLOAKED, EVENT_OBJECT_UNCLOAKED }
    };


    for (int i = 0; i < 4; i++)
    {
        g_appEventHooks[i] =
            SetWinEventHook(
                ranges[i][0],
                ranges[i][1],
                nullptr,
                AppWinEventProc,
                0,
                0,
                WINEVENT_OUTOFCONTEXT
            );
    }


    g_appsDirty = true;
    g_lastAppScan = 0;
    g_openAppsStarted = true;
}


static void StopOpenApps()
{
    for (HWINEVENTHOOK& hook : g_appEventHooks)
    {
        if (hook)
        {
            UnhookWinEvent(hook);
            hook = nullptr;
        }
    }


    for (OpenApp& app : g_apps)
    {
        if (app.icon)
            DeleteObject(app.icon);

        app = OpenApp{};
    }


    g_trackedWindowCount = 0;
    g_focusedApp = -1;


    g_DwmGetWindowAttribute = nullptr;

    if (g_appDwmModule)
    {
        FreeLibrary(g_appDwmModule);
        g_appDwmModule = nullptr;
    }


    g_openAppsStarted = false;
}


// ------------------------------------------------------------
// Drawing
// ------------------------------------------------------------

static void DrawAppIcon(
    HDC dc,
    HBITMAP icon,
    float cx,
    float cy,
    float size,
    double alpha
)
{
    if (!icon || alpha <= 0.01 || size < 1.0f)
        return;


    BITMAP info = {};

    if (!GetObjectW(icon, sizeof(info), &info))
        return;


    HDC source = CreateCompatibleDC(dc);

    if (!source)
        return;

    HGDIOBJ old = SelectObject(source, icon);


    int pixels = static_cast<int>(lroundf(size));

    BLENDFUNCTION blend =
    {
        AC_SRC_OVER,
        0,
        static_cast<BYTE>(lround(Clamp01(alpha) * 255.0)),
        AC_SRC_ALPHA
    };


    int oldMode = SetStretchBltMode(dc, HALFTONE);

    GdiAlphaBlend(
        dc,
        static_cast<int>(lroundf(cx - pixels / 2.0f)),
        static_cast<int>(lroundf(cy - pixels / 2.0f)),
        pixels,
        pixels,
        source,
        0,
        0,
        info.bmWidth,
        info.bmHeight,
        blend
    );

    SetStretchBltMode(dc, oldMode);


    SelectObject(source, old);

    DeleteDC(source);
}


// Draws the row from the left edge, stopping short of the pill.
// Apps that don't fit collapse into a "+N".
static void PaintOpenApps(
    BarInstance* bar,
    HDC dc,
    int height,
    UINT dpi,
    int limitRight
)
{
    if (!g_settings.showApps)
        return;


    float s = dpi / 96.0f;

    float cy = height / 2.0f + g_inkDy;

    float iconSize = APP_ICON_SIZE * s;
    float gap = APP_GAP * s;

    HFONT nameFont =
        bar->timeStrongFont
            ? bar->timeStrongFont
            : bar->timeFont;


    // Slots on this bar, oldest app first.
    int slots[MAX_APPS];
    int count = 0;

    for (int slot = 0; slot < MAX_APPS; slot++)
    {
        if (
            g_apps[slot].used &&
            bar->appGeneration[slot] == g_apps[slot].generation &&
            (
                bar->appPresent[slot].value > 0.001 ||
                bar->appPresent[slot].target > 0.0
            )
        )
        {
            int at = count++;

            while (at > 0 && g_apps[slots[at - 1]].order > g_apps[slot].order)
            {
                slots[at] = slots[at - 1];
                at--;
            }

            slots[at] = slot;
        }
    }


    if (!count)
        return;


    float widths[MAX_APPS];
    float spacing[MAX_APPS];
    float nameWidths[MAX_APPS];
    bool dropped[MAX_APPS] = {};

    float total = 0;


    for (int i = 0; i < count; i++)
    {
        int slot = slots[i];

        const wchar_t* name = g_apps[slot].name;

        float nameWidth =
            static_cast<float>(
                MeasureTextWidth(dc, nameFont, name, static_cast<int>(wcslen(name)))
            );

        if (nameWidth > APP_NAME_MAX_WIDTH * s)
            nameWidth = APP_NAME_MAX_WIDTH * s;

        nameWidths[i] = nameWidth;


        double p = Clamp01(bar->appPresent[slot].value);
        double e = bar->appExpand[slot].value;
        double ec = Clamp01(e);

        float pad = static_cast<float>(APP_HIGHLIGHT_PAD * s * ec);

        float itemWidth =
            pad + iconSize +
            static_cast<float>(e * (APP_NAME_GAP * s + nameWidth)) +
            pad;

        if (itemWidth < iconSize)
            itemWidth = iconSize;

        widths[i] = itemWidth * static_cast<float>(p);
        spacing[i] = gap * static_cast<float>(p);

        total += widths[i] + spacing[i];
    }


    // Overflow: drop apps from the right (never the focused one).
    float left = APP_LEFT_MARGIN * s;
    float available = limitRight - left;

    int hiddenApps = 0;

    wchar_t more[16] = {};

    if (total > available)
    {
        for (int i = count - 1; i >= 0; i--)
        {
            if (slots[i] == g_focusedApp)
                continue;

            dropped[i] = true;
            total -= widths[i] + spacing[i];

            if (bar->appPresent[slots[i]].target > 0.0)
                hiddenApps++;

            swprintf_s(more, 16, L"+%d", hiddenApps);

            // Leave room for the "+N".
            float moreWidth =
                static_cast<float>(MeasureTextWidth(dc, bar->timeFont, more, static_cast<int>(wcslen(more))));

            if (total + moreWidth + gap <= available)
                break;
        }
    }


    COLORREF background = g_settings.backgroundColor;
    COLORREF text = g_settings.foregroundColor;

    COLORREF highlight =
        BlendColor(background, text, APP_HIGHLIGHT_WEIGHT);

    int groupWeight = g_inkWeight;

    float x = left;


    for (int i = 0; i < count; i++)
    {
        if (dropped[i])
            continue;


        int slot = slots[i];

        const OpenApp& app = g_apps[slot];

        double pRaw = bar->appPresent[slot].value;
        double p = Clamp01(pRaw);
        double e = bar->appExpand[slot].value;
        double ec = Clamp01(e);

        float pad = static_cast<float>(APP_HIGHLIGHT_PAD * s * ec);
        float w = widths[i];


        // Highlight behind the focused app.
        if (ec > 0.01 && g_gdiplusReady && w > 1.0f)
        {
            gp::Graphics graphics(dc);

            PrepareGraphics(graphics);

            gp::GraphicsPath path;

            float h = APP_HIGHLIGHT_HEIGHT * s;

            AddRoundRect(path, x, cy - h / 2, w, h, h / 2);

            gp::SolidBrush brush(
                ToGdiplusColor(
                    BlendColor(background, highlight, static_cast<int>(lround(ec * p * 255.0)))
                )
            );

            graphics.FillPath(&brush, &path);
        }


        // Icon, scaling up as it pops in.
        float scale =
            static_cast<float>(0.55 + 0.45 * ClampRange(pRaw, 0.0, 1.15));

        float iconCx =
            x + (pad + iconSize / 2) * static_cast<float>(p);

        DrawAppIcon(
            dc,
            app.icon,
            iconCx,
            cy,
            iconSize * scale,
            (groupWeight / 255.0) * p
        );


        // Name, once the highlight is mostly open.
        double nameInk = Clamp01((e - 0.62) / 0.38);

        if (nameInk > 0.01 && p > 0.5)
        {
            int nameLeft =
                static_cast<int>(lroundf(x + pad + iconSize + APP_NAME_GAP * s));

            int nameRight =
                static_cast<int>(lroundf(x + w - pad));

            if (nameRight > nameLeft)
            {
                int saved = SaveDC(dc);

                IntersectClipRect(dc, nameLeft, 0, nameRight, height);


                COLORREF surface = g_inkSurface;

                g_inkSurface =
                    BlendColor(background, highlight, static_cast<int>(lround(ec * 255.0)));

                g_inkWeight = ScaleInk(groupWeight, nameInk);


                HGDIOBJ oldFont = SelectObject(dc, nameFont);

                SetTextColor(dc, Ink(text));

                int offset = static_cast<int>(lroundf(g_inkDy));

                RECT rect =
                {
                    nameLeft,
                    offset,
                    nameLeft + static_cast<int>(lroundf(nameWidths[i])),
                    height + offset
                };

                DrawTextW(
                    dc,
                    app.name,
                    -1,
                    &rect,
                    DT_SINGLELINE | DT_VCENTER | DT_LEFT | DT_NOPREFIX | DT_END_ELLIPSIS
                );

                SelectObject(dc, oldFont);


                g_inkSurface = surface;
                g_inkWeight = groupWeight;

                RestoreDC(dc, saved);
            }
        }


        x += w + spacing[i];
    }


    if (hiddenApps > 0)
    {
        DrawTextSpanAt(
            dc,
            bar->timeFont,
            IosSecondaryColor(),
            more,
            static_cast<int>(wcslen(more)),
            static_cast<int>(lroundf(x)),
            height,
            g_inkDy
        );
    }
}


// ============================================================
// PAINT CONTENT
//
// Draws the whole bar into `dc` (an off-screen buffer).
// Layout, right to left:
//   time/date | battery % + icon | volume, network, bluetooth
// Status icons are the iOS-style drawings above; the Fluent
// glyph path below is only a fallback if GDI+ fails to start.
// ============================================================

static void PaintBarContent(
    BarInstance* bar,
    HDC dc,
    const RECT& client
)
{
    ResetInk();

    EnsureStatusMotionReady();


    FillRect(
        dc,
        &client,
        g_barBrush
    );


    UINT dpi =
        GetDpiSafe(
            bar->hwnd
        );


    int height =
        client.bottom;


    COLORREF foreground =
        g_settings.foregroundColor;


    COLORREF secondary =
        BlendColor(
            g_settings.backgroundColor,
            foreground,
            SECONDARY_TEXT_WEIGHT
        );


    SetBkMode(
        dc,
        TRANSPARENT
    );


    // ========================================================
    // TOP EDGE HIGHLIGHT
    // ========================================================

    int edgeHeight =
        ScaleForDpi(
            1,
            dpi
        );


    if (edgeHeight < 1)
        edgeHeight = 1;


    RECT edgeRect =
    {
        0,
        0,
        client.right,
        edgeHeight
    };


    FillSolidRect(
        dc,
        edgeRect,
        BlendColor(
            g_settings.backgroundColor,
            foreground,
            TOP_EDGE_WEIGHT
        )
    );


    // ========================================================
    // CENTER PILL
    // ========================================================

    int pillWidth =
        ScaleForDpi(
            BASE_PILL_WIDTH,
            dpi
        );


    int pillHeight =
        ScaleForDpi(
            BASE_PILL_HEIGHT,
            dpi
        );


    int pillMargin =
        ScaleForDpi(
            BASE_PILL_BOTTOM_MARGIN,
            dpi
        );


    int pillX =
        (
            client.right -
            pillWidth
        ) /
        2;


    int pillY =
        client.bottom -
        pillMargin -
        pillHeight;


    // v5.34: the pill stretches out from 62% of its width as
    // the bar appears. At rest it is drawn exactly as before.
    double pillValue =
        bar->pill.value;


    if (
        pillValue == 1.0
    )
    {
        FillCapsule(
            dc,
            pillX,
            pillY,
            pillWidth,
            pillHeight,
            g_settings.pillColor
        );
    }
    else
    {
        double stretch =
            0.62 +
            0.38 * ClampRange(pillValue, 0.0, 1.1);


        double stretchedWidth =
            pillWidth * stretch;


        if (g_gdiplusReady)
        {
            gp::Graphics graphics(dc);

            PrepareGraphics(graphics);


            gp::GraphicsPath path;

            AddRoundRect(
                path,
                static_cast<gp::REAL>((client.right - stretchedWidth) / 2.0),
                static_cast<gp::REAL>(pillY),
                static_cast<gp::REAL>(stretchedWidth),
                static_cast<gp::REAL>(pillHeight),
                pillHeight / 2.0f
            );


            gp::SolidBrush brush(
                gp::Color(
                    255,
                    GetRValue(g_settings.pillColor),
                    GetGValue(g_settings.pillColor),
                    GetBValue(g_settings.pillColor)
                )
            );


            graphics.FillPath(
                &brush,
                &path
            );
        }
        else
        {
            int width =
                static_cast<int>(
                    lround(stretchedWidth)
                );


            FillCapsule(
                dc,
                (client.right - width) / 2,
                pillY,
                width,
                pillHeight,
                g_settings.pillColor
            );
        }
    }


    // ========================================================
    // OPEN APPS (v5.35), left side, up to the pill
    // ========================================================

    BeginMotionGroup(
        bar,
        MOTION_GROUP_APPS,
        dpi / 96.0
    );


    PaintOpenApps(
        bar,
        dc,
        height,
        dpi,
        pillX -
            ScaleForDpi(
                APP_PILL_CLEARANCE,
                dpi
            )
    );


    EndMotionGroup();


    // ========================================================
    // RIGHT STATUS
    // ========================================================

    int right =
        client.right -
        ScaleForDpi(
            BASE_RIGHT_MARGIN,
            dpi
        );


    int gap =
        ScaleForDpi(
            BASE_ICON_GAP,
            dpi
        );


    // ========================================================
    // TIME (emphasised) + DATE (secondary)
    // ========================================================

    // Group 0 of the show animation; the time rolls over.
    BeginMotionGroup(
        bar,
        0,
        dpi / 96.0
    );


    right -=
        DrawClockAnimated(
            bar,
            dc,
            foreground,
            right,
            height,
            dpi
        );


    if (g_settings.showDate)
    {
        right -=
            ScaleForDpi(
                BASE_DATE_TIME_GAP,
                dpi
            );


        wchar_t dateText[48] = {};


        GetCompactDate(
            dateText,
            48
        );


        right -=
            DrawTextRightAligned(
                dc,
                bar->timeFont,
                secondary,
                dateText,
                right,
                height
            );
    }


    EndMotionGroup();


    // ========================================================
    // iOS-STYLE STATUS (normal path)
    //
    // Falls through to the Fluent-glyph status below only if
    // GDI+ could not be started.
    // ========================================================

    if (g_gdiplusReady)
    {
        right -=
            ScaleForDpi(
                IOS_CLOCK_GAP,
                dpi
            );


        PaintIosStatus(
            bar,
            dc,
            right,
            height,
            dpi
        );


        return;
    }


    right -=
        DrawSectionDivider(
            dc,
            right,
            height,
            dpi
        );


    // ========================================================
    // BATTERY TEXT
    // ========================================================

    wchar_t batteryText[64] = {};


    GetBatteryDisplayText(
        batteryText,
        64
    );


    if (
        batteryText[0] !=
        L'\0'
    )
    {
        right -=
            DrawTextRightAligned(
                dc,
                bar->timeFont,
                secondary,
                batteryText,
                right,
                height
            );


        right -=
            ScaleForDpi(
                BASE_BATTERY_TEXT_GAP,
                dpi
            );
    }


    // ========================================================
    // BATTERY ICON
    // ========================================================

    SetTextColor(
        dc,
        GetBatteryColor()
    );


    int width =
        DrawBatteryIcon(
            bar,
            dc,
            GetBatteryGlyph(),
            right,
            height
        );


    right -=
        width;


    right -=
        DrawSectionDivider(
            dc,
            right,
            height,
            dpi
        );


    // ========================================================
    // VOLUME
    // ========================================================

    SetTextColor(
        dc,
        foreground
    );


    width =
        DrawFluentIcon(
            bar,
            dc,
            GetVolumeGlyph(),
            right,
            height
        );


    right -=
        width +
        gap;


    // ========================================================
    // NETWORK
    // ========================================================

    if (
        g_cachedNetworkType ==
        NetworkType::Wifi
    )
    {
        width =
            DrawWifiIcon(
                bar,
                dc,
                GetWifiSignalGlyph(),
                right,
                height
            );


        right -=
            width +
            gap;
    }
    else if (
        g_cachedNetworkType ==
        NetworkType::WifiDisconnected
    )
    {
        width =
            DrawFluentIcon(
                bar,
                dc,
                GLYPH_NETWORK_OFFLINE,
                right,
                height
            );


        right -=
            width +
            gap;
    }
    else if (
        g_cachedNetworkType ==
        NetworkType::Ethernet
    )
    {
        width =
            DrawFluentIcon(
                bar,
                dc,
                GLYPH_ETHERNET,
                right,
                height
            );


        right -=
            width +
            gap;
    }


    // Wi-Fi OFF = no Wi-Fi icon.


    // ========================================================
    // BLUETOOTH
    // ========================================================

    if (
        g_cachedBluetoothOn
    )
    {
        DrawFluentIcon(
            bar,
            dc,
            GLYPH_BLUETOOTH,
            right,
            height
        );
    }
}


// ============================================================
// PAINT
//
// Double-buffered: everything is drawn off-screen and copied
// in one BitBlt, so status updates never flicker.
// ============================================================

static void PaintBar(
    BarInstance* bar
)
{
    if (
        !bar ||
        !bar->hwnd
    )
    {
        return;
    }


    PAINTSTRUCT ps = {};


    HDC windowDc =
        BeginPaint(
            bar->hwnd,
            &ps
        );


    if (!windowDc)
        return;


    RECT client = {};


    GetClientRect(
        bar->hwnd,
        &client
    );


    int width =
        client.right -
        client.left;


    int height =
        client.bottom -
        client.top;


    if (
        width <= 0 ||
        height <= 0
    )
    {
        EndPaint(
            bar->hwnd,
            &ps
        );


        return;
    }


    HDC bufferDc =
        CreateCompatibleDC(
            windowDc
        );


    HBITMAP bufferBitmap =
        bufferDc
            ? CreateCompatibleBitmap(
                windowDc,
                width,
                height
            )
            : nullptr;


    if (
        bufferDc &&
        bufferBitmap
    )
    {
        HGDIOBJ oldBitmap =
            SelectObject(
                bufferDc,
                bufferBitmap
            );


        PaintBarContent(
            bar,
            bufferDc,
            client
        );


        BitBlt(
            windowDc,
            0,
            0,
            width,
            height,
            bufferDc,
            0,
            0,
            SRCCOPY
        );


        SelectObject(
            bufferDc,
            oldBitmap
        );
    }
    else
    {
        // Out of GDI resources: draw directly.
        PaintBarContent(
            bar,
            windowDc,
            client
        );
    }


    if (bufferBitmap)
    {
        DeleteObject(
            bufferBitmap
        );
    }


    if (bufferDc)
    {
        DeleteDC(
            bufferDc
        );
    }


    EndPaint(
        bar->hwnd,
        &ps
    );
}


// ============================================================
// BAR WINDOW PROCEDURE
//
// v5.29:
// Properly implement the AppBar lifecycle notifications
// recommended by Windows.
// ============================================================

static LRESULT CALLBACK BarWindowProc(
    HWND hwnd,
    UINT message,
    WPARAM wParam,
    LPARAM lParam
)
{
    BarInstance* bar =
        GetBarFromWindow(
            hwnd
        );


    if (
        message ==
        WM_NCCREATE
    )
    {
        CREATESTRUCTW* create =
            reinterpret_cast<
                CREATESTRUCTW*
            >(
                lParam
            );


        bar =
            reinterpret_cast<
                BarInstance*
            >(
                create->lpCreateParams
            );


        SetWindowLongPtrW(
            hwnd,
            GWLP_USERDATA,
            reinterpret_cast<LONG_PTR>(
                bar
            )
        );


        if (bar)
        {
            bar->hwnd =
                hwnd;
        }
    }


    // ========================================================
    // APPBAR CALLBACK
    //
    // Still deliberately DON'T reposition in response to
    // ABN_POSCHANGED. That was the source of the old feedback
    // loop/glitching.
    // ========================================================

    if (
        g_appBarCallbackMessage &&
        message ==
            g_appBarCallbackMessage
    )
    {
        return 0;
    }


    switch (message)
    {
        // ====================================================
        // NEW v5.29
        //
        // Windows documentation requires an AppBar to send
        // ABM_ACTIVATE whenever it receives WM_ACTIVATE.
        // ====================================================

        case WM_ACTIVATE:
        {
            if (
                bar &&
                bar->appBarRegistered
            )
            {
                bool active =
                    LOWORD(wParam) !=
                    WA_INACTIVE;


                NotifyAppBarActivate(
                    bar,
                    active
                );
            }


            break;
        }


        // ====================================================
        // NEW v5.29
        //
        // Tell Shell whenever our AppBar HWND's position /
        // visibility / z-order changes.
        //
        // This is especially important because the Windows
        // taskbar is itself an auto-hide AppBar.
        // ====================================================

        case WM_WINDOWPOSCHANGED:
        {
            if (
                bar &&
                bar->appBarRegistered
            )
            {
                NotifyAppBarWindowPosChanged(
                    bar
                );
            }


            break;
        }


        case WM_PAINT:
        {
            PaintBar(
                bar
            );


            return 0;
        }


        case WM_ERASEBKGND:
        {
            return 1;
        }


        case WM_NCHITTEST:
        {
            return
                HTTRANSPARENT;
        }


        case WM_MOUSEACTIVATE:
        {
            return
                MA_NOACTIVATE;
        }
    }


    return
        DefWindowProcW(
            hwnd,
            message,
            wParam,
            lParam
        );
}


// ============================================================
// BAR EXISTS
// ============================================================

static bool BarExistsForMonitor(
    HMONITOR monitor
)
{
    RECT currentRect = {};


    if (
        !GetMonitorRectSafe(
            monitor,
            &currentRect
        )
    )
    {
        return false;
    }


    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        BarInstance* bar =
            &g_bars[i];


        if (
            !bar->hwnd
        )
        {
            continue;
        }


        if (
            RectEquals(
                bar->monitorRect,
                currentRect
            )
        )
        {
            bar->monitor =
                monitor;


            bar->monitorRect =
                currentRect;


            return true;
        }
    }


    return false;
}


// ============================================================
// CREATE BAR
// ============================================================

static bool CreateBarForMonitor(
    HMONITOR monitor
)
{
    if (
        !g_isShellExplorer
    )
    {
        return false;
    }


    if (
        QueryShellProcessState() !=
        ShellProcessState::ThisProcessIsShell
    )
    {
        return false;
    }


    RECT monitorRect = {};


    if (
        !GetMonitorRectSafe(
            monitor,
            &monitorRect
        )
    )
    {
        return false;
    }


    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            !g_bars[i].hwnd
        )
        {
            continue;
        }


        if (
            RectEquals(
                g_bars[i].monitorRect,
                monitorRect
            )
        )
        {
            g_bars[i].monitor =
                monitor;


            return true;
        }
    }


    int slot =
        FindFreeBarSlotIndex();


    if (
        slot <
        0
    )
    {
        return false;
    }


    BarInstance* bar =
        &g_bars[slot];


    *bar =
        BarInstance{};


    bar->monitor =
        monitor;


    bar->monitorRect =
        monitorRect;


    HWND hwnd =
        CreateWindowExW(
            WS_EX_TOPMOST |
            WS_EX_TOOLWINDOW |
            WS_EX_NOACTIVATE |
            WS_EX_LAYERED,

            L"WindhawkTabletTaskbarV529",

            L"",

            WS_POPUP,

            monitorRect.left,

            monitorRect.bottom -
                BASE_BAR_HEIGHT,

            monitorRect.right -
                monitorRect.left,

            BASE_BAR_HEIGHT,

            nullptr,
            nullptr,

            g_instance,
            bar
        );


    if (!hwnd)
    {
        *bar =
            BarInstance{};


        return false;
    }


    bar->hwnd =
        hwnd;


    CreateBarFonts(
        bar
    );


    bar->currentAlpha =
        255;


    bar->targetAlpha =
        255;


    bar->animationStartAlpha =
        255;


    bar->visualShown =
        true;


    SetLayeredWindowAttributes(
        hwnd,
        0,
        255,
        LWA_ALPHA
    );


    if (
        !RegisterAppBar(
            bar
        )
    )
    {
        DestroyBarSlot(
            bar
        );


        return false;
    }


    PositionAppBar(
        bar
    );


    ShowWindow(
        hwnd,
        SW_SHOWNOACTIVATE
    );


    NotifyAppBarActivate(
        bar,
        false
    );


    NotifyAppBarWindowPosChanged(
        bar
    );


    InvalidateRect(
        hwnd,
        nullptr,
        TRUE
    );


    UpdateWindow(
        hwnd
    );


    if (
        slot >=
        g_barCount
    )
    {
        g_barCount =
            slot + 1;
    }


    return true;
}


// ============================================================
// ENSURE BARS
// ============================================================

static BOOL CALLBACK EnsureBarMonitorEnumProc(
    HMONITOR monitor,
    HDC,
    LPRECT,
    LPARAM
)
{
    if (
        !BarExistsForMonitor(
            monitor
        )
    )
    {
        CreateBarForMonitor(
            monitor
        );
    }


    return TRUE;
}


static void EnsureBarsForCurrentMonitors()
{
    if (
        !g_isShellExplorer ||
        !IsShellTaskbarReady()
    )
    {
        return;
    }


    RemoveDuplicateBars();


    EnumDisplayMonitors(
        nullptr,
        nullptr,
        EnsureBarMonitorEnumProc,
        0
    );


    RemoveDuplicateBars();
}


// ============================================================
// DESTROY ALL BARS
// ============================================================

static void DestroyAllBars()
{
    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        if (
            g_bars[i].hwnd
        )
        {
            DestroyBarSlot(
                &g_bars[i]
            );
        }
    }


    g_barCount =
        0;
}


// ============================================================
// MONITOR SNAPSHOT
// ============================================================

static BOOL CALLBACK SnapshotMonitorEnumProc(
    HMONITOR monitor,
    HDC,
    LPRECT,
    LPARAM lParam
)
{
    MonitorSnapshot* snapshot =
        reinterpret_cast<
            MonitorSnapshot*
        >(
            lParam
        );


    if (
        snapshot->count >=
        MAX_BARS
    )
    {
        return FALSE;
    }


    MONITORINFO mi = {};

    mi.cbSize =
        sizeof(mi);


    if (
        !GetMonitorInfoW(
            monitor,
            &mi
        )
    )
    {
        return TRUE;
    }


    MonitorSnapshotEntry* entry =
        &snapshot->entries[
            snapshot->count++
        ];


    entry->rect =
        mi.rcMonitor;


    entry->primary =
        (
            mi.dwFlags &
            MONITORINFOF_PRIMARY
        ) != 0;


    return TRUE;
}


static bool SnapshotEntryLess(
    const MonitorSnapshotEntry& a,
    const MonitorSnapshotEntry& b
)
{
    if (
        a.rect.left !=
        b.rect.left
    )
    {
        return
            a.rect.left <
            b.rect.left;
    }


    if (
        a.rect.top !=
        b.rect.top
    )
    {
        return
            a.rect.top <
            b.rect.top;
    }


    if (
        a.rect.right !=
        b.rect.right
    )
    {
        return
            a.rect.right <
            b.rect.right;
    }


    if (
        a.rect.bottom !=
        b.rect.bottom
    )
    {
        return
            a.rect.bottom <
            b.rect.bottom;
    }


    return
        a.primary &&
        !b.primary;
}


static void SortMonitorSnapshot(
    MonitorSnapshot* snapshot
)
{
    for (
        int i = 0;
        i < snapshot->count;
        i++
    )
    {
        for (
            int j = i + 1;
            j < snapshot->count;
            j++
        )
        {
            if (
                SnapshotEntryLess(
                    snapshot->entries[j],
                    snapshot->entries[i]
                )
            )
            {
                MonitorSnapshotEntry temp =
                    snapshot->entries[i];


                snapshot->entries[i] =
                    snapshot->entries[j];


                snapshot->entries[j] =
                    temp;
            }
        }
    }
}


static void CaptureMonitorSnapshot(
    MonitorSnapshot* snapshot
)
{
    *snapshot =
        MonitorSnapshot{};


    EnumDisplayMonitors(
        nullptr,
        nullptr,
        SnapshotMonitorEnumProc,
        reinterpret_cast<LPARAM>(
            snapshot
        )
    );


    SortMonitorSnapshot(
        snapshot
    );
}


static bool MonitorSnapshotsEqual(
    const MonitorSnapshot& a,
    const MonitorSnapshot& b
)
{
    if (
        a.count !=
        b.count
    )
    {
        return false;
    }


    for (
        int i = 0;
        i < a.count;
        i++
    )
    {
        if (
            !EqualRect(
                &a.entries[i].rect,
                &b.entries[i].rect
            )
        )
        {
            return false;
        }


        if (
            a.entries[i].primary !=
            b.entries[i].primary
        )
        {
            return false;
        }
    }


    return true;
}


// ============================================================
// TOPOLOGY CHECK
// ============================================================

static bool CheckMonitorTopology()
{
    DWORD now =
        GetTickCount();


    if (
        now -
        g_lastTopologyCheck <
        TOPOLOGY_CHECK_MS
    )
    {
        return false;
    }


    g_lastTopologyCheck =
        now;


    MonitorSnapshot current = {};


    CaptureMonitorSnapshot(
        &current
    );


    if (
        MonitorSnapshotsEqual(
            current,
            g_monitorSnapshot
        )
    )
    {
        g_topologyMismatchSince =
            0;


        return false;
    }


    if (
        g_topologyMismatchSince ==
        0
    )
    {
        g_topologyMismatchSince =
            now;


        return false;
    }


    if (
        now -
        g_topologyMismatchSince <
        TOPOLOGY_SETTLE_MS
    )
    {
        return false;
    }


    DestroyAllBars();


    g_monitorSnapshot =
        current;


    g_topologyMismatchSince =
        0;


    g_lastBarRetry =
        0;


    return true;
}


// ============================================================
// UPDATE STATUS
// ============================================================

static bool UpdateStatus()
{
    bool changed = false;


    DWORD now =
        GetTickCount();


    // ========================================================
    // AUDIO + BATTERY
    // ========================================================

    if (
        now -
        g_lastStatusUpdate >=
        STATUS_UPDATE_MS
    )
    {
        float oldVolume =
            g_cachedVolume;


        bool oldMuted =
            g_cachedMuted;


        int oldBattery =
            g_cachedBattery;


        bool oldCharging =
            g_cachedCharging;


        bool oldSaver =
            g_cachedBatterySaver;


        bool oldAC =
            g_cachedACConnected;


        UpdateAudioState();

        UpdateBatteryState();


        if (
            fabs(
                g_cachedVolume -
                oldVolume
            ) >
            0.005f
        )
        {
            changed = true;
        }


        if (
            oldMuted !=
            g_cachedMuted
        )
        {
            changed = true;
        }


        if (
            oldBattery !=
            g_cachedBattery
        )
        {
            changed = true;
        }


        if (
            oldCharging !=
            g_cachedCharging
        )
        {
            changed = true;
        }


        if (
            oldSaver !=
            g_cachedBatterySaver
        )
        {
            changed = true;
        }


        if (
            oldAC !=
            g_cachedACConnected
        )
        {
            changed = true;
        }


        g_lastStatusUpdate =
            now;
    }


    // ========================================================
    // NETWORK + BLUETOOTH
    // ========================================================

    if (
        now -
        g_lastNetworkUpdate >=
        NETWORK_UPDATE_MS
    )
    {
        NetworkType oldNetwork =
            g_cachedNetworkType;


        WifiRadioState oldWifiRadio =
            g_cachedWifiRadioState;


        bool oldWifiConnected =
            g_cachedWifiConnected;


        int oldWifiLevel =
            GetWifiSignalLevel(
                g_cachedWifiSignalQuality
            );


        bool oldBluetooth =
            g_cachedBluetoothOn;


        g_cachedWifiRadioState =
            QueryWifiRadioState();


        g_cachedWifiConnected =
            QueryWifiConnected();


        if (
            g_cachedWifiConnected
        )
        {
            g_cachedWifiSignalQuality =
                QueryWifiSignalQuality();
        }
        else
        {
            g_cachedWifiSignalQuality =
                -1;
        }


        g_cachedNetworkType =
            QueryNetworkType(
                g_cachedWifiRadioState,
                g_cachedWifiConnected
            );


        g_cachedBluetoothOn =
            QueryBluetoothOn();


        int newWifiLevel =
            GetWifiSignalLevel(
                g_cachedWifiSignalQuality
            );


        if (
            oldNetwork !=
            g_cachedNetworkType
        )
        {
            changed = true;
        }


        if (
            oldWifiRadio !=
            g_cachedWifiRadioState
        )
        {
            changed = true;
        }


        if (
            oldWifiConnected !=
            g_cachedWifiConnected
        )
        {
            changed = true;
        }


        if (
            oldWifiLevel !=
                newWifiLevel &&

            g_cachedNetworkType ==
                NetworkType::Wifi
        )
        {
            changed = true;
        }


        if (
            oldBluetooth !=
            g_cachedBluetoothOn
        )
        {
            changed = true;
        }


        g_lastNetworkUpdate =
            now;
    }


    // ========================================================
    // CLOCK
    // ========================================================

    SYSTEMTIME time = {};


    GetLocalTime(
        &time
    );


    int minuteKey =
        (
            time.wYear *
            600000
        ) +
        (
            time.wMonth *
            40000
        ) +
        (
            time.wDay *
            1500
        ) +
        (
            time.wHour *
            60
        ) +
        time.wMinute;


    if (
        minuteKey !=
        g_lastClockMinuteKey
    )
    {
        g_lastClockMinuteKey =
            minuteKey;


        changed = true;
    }


    return changed;
}


// ============================================================
// UPDATE BARS
// ============================================================

static void UpdateBars()
{
    if (
        !g_isShellExplorer
    )
    {
        return;
    }


    // v5.34: bring every animation up to date first.
    StepAllMotion();


    bool repaintNeeded =
        UpdateStatus();


    if (
        repaintNeeded
    )
    {
        SyncStatusMotion(
            true
        );
    }


    // v5.35: open apps.
    UpdateOpenApps(
        GetTickCount()
    );


    // ========================================================
    // NEW v5.29
    //
    // Watch maximize / restore changes.
    //
    // If the native auto-hide taskbar got stuck in its
    // revealed state, this causes Shell to reevaluate its
    // AppBar z-order immediately.
    // ========================================================

    CheckForegroundWindowStateTransition();


    DWORD now =
        GetTickCount();


    for (
        int i = 0;
        i < g_barCount;
        i++
    )
    {
        BarInstance* bar =
            &g_bars[i];


        if (
            !bar->hwnd
        )
        {
            continue;
        }


        bool cursorAtBottom =
            IsCursorAtBottom(
                bar->monitor
            );


        if (
            cursorAtBottom
        )
        {
            bar->lastBottomTrigger =
                now;
        }


        bool bottomHoldActive =
            false;


        if (
            bar->lastBottomTrigger !=
                0 &&

            now -
                bar->lastBottomTrigger <
                BOTTOM_TRIGGER_HOLD_MS
        )
        {
            bottomHoldActive =
                true;
        }


        bool nativeExpanded =
            IsNativeTaskbarExpanded(
                bar->monitor
            );


        bool fullscreen =
            IsFullscreenWindowOnMonitor(
                bar->monitor
            );


        bool shouldHide =
            cursorAtBottom ||
            bottomHoldActive ||
            nativeExpanded ||
            fullscreen;


        if (
            shouldHide
        )
        {
            bar->showEligibleSince =
                0;


            SetTargetAlpha(
                bar,
                0
            );
        }
        else
        {
            if (
                bar->targetAlpha ==
                    255 &&

                bar->visualShown
            )
            {
                bar->showEligibleSince =
                    0;
            }
            else
            {
                if (
                    bar->showEligibleSince ==
                    0
                )
                {
                    bar->showEligibleSince =
                        now;
                }


                if (
                    now -
                        bar->showEligibleSince >=
                        SHOW_STABILITY_MS
                )
                {
                    SetTargetAlpha(
                        bar,
                        255
                    );
                }
            }
        }


        UpdateAnimation(
            bar
        );


        if (
            repaintNeeded &&
            bar->visualShown &&
            bar->currentAlpha >
                0
        )
        {
            InvalidateRect(
                bar->hwnd,
                nullptr,
                FALSE
            );
        }


        if (
            bar->motionDirty
        )
        {
            bar->motionDirty =
                false;


            if (
                bar->visualShown
            )
            {
                InvalidateRect(
                    bar->hwnd,
                    nullptr,
                    FALSE
                );
            }
        }
    }
}


// ============================================================
// STARTUP / RETRY
// ============================================================

static void UpdateStartupAndEnsureBars()
{
    if (
        !g_isShellExplorer
    )
    {
        return;
    }


    DWORD now =
        GetTickCount();


    if (
        !IsShellTaskbarReady()
    )
    {
        g_shellReadySince =
            0;


        return;
    }


    if (
        g_shellReadySince ==
        0
    )
    {
        g_shellReadySince =
            now;


        return;
    }


    if (
        now -
        g_shellReadySince <
        SHELL_READY_SETTLE_MS
    )
    {
        return;
    }


    if (
        now -
        g_lastBarRetry <
        STARTUP_BAR_RETRY_MS
    )
    {
        return;
    }


    g_lastBarRetry =
        now;


    EnsureBarsForCurrentMonitors();
}


// ============================================================
// CONTROLLER PROC
// ============================================================

// ============================================================
// LIVE SETTINGS (v5.35)
//
// Saving in Windhawk's Settings tab posts this message to the
// controller window, and the UI thread re-reads the settings and
// repaints. Only what's drawn changes: the AppBar is never
// moved, resized or re-registered here.
// ============================================================

static const UINT WM_APP_SETTINGS_CHANGED = WM_APP + 0x35;


static void ApplySettingsLive()
{
    LoadSettings();


    // New bar color.
    HBRUSH brush =
        CreateSolidBrush(
            g_settings.backgroundColor
        );

    if (brush)
    {
        HBRUSH old = g_barBrush;

        g_barBrush = brush;

        if (old)
            DeleteObject(old);
    }


    // Open-app row on/off; rescan for the screen setting.
    if (g_settings.showApps)
    {
        StartOpenApps();

        g_appsDirty = true;
        g_lastAppScan = 0;
    }
    else if (g_openAppsStarted)
    {
        StopOpenApps();
    }


    // Clock format and theme colors of the status icons.
    SyncStatusMotion(
        false
    );


    for (int i = 0; i < g_barCount; i++)
    {
        BarInstance* bar = &g_bars[i];

        if (!bar->hwnd)
            continue;

        bar->motionDirty = true;

        InvalidateRect(
            bar->hwnd,
            nullptr,
            FALSE
        );
    }
}


static LRESULT CALLBACK ControllerWindowProc(
    HWND hwnd,
    UINT message,
    WPARAM wParam,
    LPARAM lParam
)
{
    if (
        message ==
        WM_TIMER &&

        wParam ==
        MAIN_TIMER_ID
    )
    {
        CheckMonitorTopology();

        UpdateStartupAndEnsureBars();

        UpdateBars();


        return 0;
    }


    if (
        message ==
        WM_APP_SETTINGS_CHANGED
    )
    {
        ApplySettingsLive();

        return 0;
    }


    return
        DefWindowProcW(
            hwnd,
            message,
            wParam,
            lParam
        );
}


// ============================================================
// WINDOW CLASSES
// ============================================================

static bool RegisterWindowClasses()
{
    WNDCLASSEXW barClass = {};


    barClass.cbSize =
        sizeof(barClass);


    barClass.lpfnWndProc =
        BarWindowProc;


    barClass.hInstance =
        g_instance;


    barClass.lpszClassName =
        L"WindhawkTabletTaskbarV529";


    barClass.hCursor =
        LoadCursorW(
            nullptr,
            IDC_ARROW
        );


    if (
        !RegisterClassExW(
            &barClass
        ) &&

        GetLastError() !=
            ERROR_CLASS_ALREADY_EXISTS
    )
    {
        return false;
    }


    WNDCLASSEXW controllerClass = {};


    controllerClass.cbSize =
        sizeof(controllerClass);


    controllerClass.lpfnWndProc =
        ControllerWindowProc;


    controllerClass.hInstance =
        g_instance;


    controllerClass.lpszClassName =
        L"WindhawkTabletTaskbarV529Controller";


    if (
        !RegisterClassExW(
            &controllerClass
        ) &&

        GetLastError() !=
            ERROR_CLASS_ALREADY_EXISTS
    )
    {
        return false;
    }


    return true;
}


// ============================================================
// CONTROLLER WINDOW
// ============================================================

static bool CreateControllerWindow()
{
    g_controllerWindow =
        CreateWindowExW(
            0,

            L"WindhawkTabletTaskbarV529Controller",

            L"",

            0,

            0,
            0,
            0,
            0,

            HWND_MESSAGE,

            nullptr,

            g_instance,

            nullptr
        );


    return
        g_controllerWindow !=
        nullptr;
}


// ============================================================
// GDI+ LIFETIME
// ============================================================

static void StartGdiplus()
{
    if (g_gdiplusReady)
        return;


    Gdiplus::GdiplusStartupInput input;


    g_gdiplusReady =
        Gdiplus::GdiplusStartup(
            &g_gdiplusToken,
            &input,
            nullptr
        ) ==
        Gdiplus::Ok;


    if (!g_gdiplusReady)
    {
        g_gdiplusToken =
            0;
    }
}


static void StopGdiplus()
{
    if (!g_gdiplusReady)
        return;


    Gdiplus::GdiplusShutdown(
        g_gdiplusToken
    );


    g_gdiplusToken =
        0;


    g_gdiplusReady =
        false;
}


// ============================================================
// FRAME PACING (v5.34)
//
// While something animates, the UI thread draws one frame per
// display refresh, just after each vertical blank (timing from
// DWM), waiting on a high-resolution timer. Messages are still
// handled the moment they arrive. When nothing animates it goes
// back to the plain GetMessage loop, so idle cost is unchanged.
// ============================================================

#ifndef CREATE_WAITABLE_TIMER_HIGH_RESOLUTION
#define CREATE_WAITABLE_TIMER_HIGH_RESOLUTION 0x00000002
#endif


typedef HRESULT (WINAPI* PFN_DwmGetCompositionTimingInfo)(
    HWND,
    DWM_TIMING_INFO*
);


static HMODULE g_dwmModule = nullptr;

static PFN_DwmGetCompositionTimingInfo
    g_DwmGetCompositionTimingInfo = nullptr;

static HANDLE g_frameTimer = nullptr;

static LONGLONG g_nextFrameQpc = 0;


static void InitFramePacing()
{
    g_dwmModule =
        LoadLibraryW(L"dwmapi.dll");

    if (g_dwmModule)
    {
        g_DwmGetCompositionTimingInfo =
            reinterpret_cast<PFN_DwmGetCompositionTimingInfo>(
                GetProcAddress(
                    g_dwmModule,
                    "DwmGetCompositionTimingInfo"
                )
            );
    }


    // Precise timer on Windows 10 1803+, a normal one before.
    g_frameTimer =
        CreateWaitableTimerExW(
            nullptr,
            nullptr,
            CREATE_WAITABLE_TIMER_HIGH_RESOLUTION,
            TIMER_ALL_ACCESS
        );

    if (!g_frameTimer)
    {
        g_frameTimer =
            CreateWaitableTimerExW(
                nullptr,
                nullptr,
                0,
                TIMER_ALL_ACCESS
            );
    }
}


static void StopFramePacing()
{
    if (g_frameTimer)
    {
        CloseHandle(g_frameTimer);
        g_frameTimer = nullptr;
    }

    g_DwmGetCompositionTimingInfo = nullptr;

    if (g_dwmModule)
    {
        FreeLibrary(g_dwmModule);
        g_dwmModule = nullptr;
    }
}


// When to draw the next frame: 1 ms after the next vertical
// blank, or 1/60 s from now if DWM timing is unavailable.
static LONGLONG NextFrameQpc(
    LONGLONG now
)
{
    LONGLONG frequency = QpcFrequency();

    LONGLONG fallback = now + frequency / 60;


    if (!g_DwmGetCompositionTimingInfo)
        return fallback;


    DWM_TIMING_INFO info = {};

    info.cbSize = sizeof(info);

    if (FAILED(g_DwmGetCompositionTimingInfo(nullptr, &info)))
        return fallback;


    LONGLONG period = static_cast<LONGLONG>(info.qpcRefreshPeriod);
    LONGLONG vblank = static_cast<LONGLONG>(info.qpcVBlank);


    // Accept 20-500 Hz.
    if (
        vblank <= 0 ||
        period < frequency / 500 ||
        period > frequency / 20
    )
    {
        return fallback;
    }


    LONGLONG n =
        now >= vblank
            ? (now - vblank) / period + 1
            : 0;

    LONGLONG next =
        vblank + n * period + frequency / 1000;

    if (next <= now)
        next += period;

    return next;
}


// Sleeps until `target` or until a message arrives.
static void WaitForFrameOrMessage(
    LONGLONG target
)
{
    LONGLONG now = QpcNow();

    if (target <= now)
        return;


    LONGLONG units100ns =
        (target - now) * 10000000LL / QpcFrequency();


    if (g_frameTimer)
    {
        LARGE_INTEGER due = {};

        due.QuadPart = -units100ns;

        if (
            SetWaitableTimer(
                g_frameTimer,
                &due,
                0,
                nullptr,
                nullptr,
                FALSE
            )
        )
        {
            MsgWaitForMultipleObjectsEx(
                1,
                &g_frameTimer,
                50,
                QS_ALLINPUT,
                MWMO_INPUTAVAILABLE
            );

            return;
        }
    }


    DWORD ms =
        static_cast<DWORD>(units100ns / 10000);

    MsgWaitForMultipleObjectsEx(
        0,
        nullptr,
        ms > 0 ? ms : 1,
        QS_ALLINPUT,
        MWMO_INPUTAVAILABLE
    );
}


// One animation frame: advance, apply alpha, repaint what moved.
static void RunMotionFrame()
{
    StepAllMotion();


    for (int i = 0; i < g_barCount; i++)
    {
        BarInstance* bar = &g_bars[i];

        if (!bar->hwnd)
            continue;


        UpdateAnimation(bar);


        if (bar->motionDirty)
        {
            bar->motionDirty = false;

            if (bar->visualShown)
            {
                InvalidateRect(bar->hwnd, nullptr, FALSE);
                UpdateWindow(bar->hwnd);
            }
        }
    }
}


// Returns when WM_QUIT arrives (or GetMessage fails), like the
// original loop.
static void RunUiMessageLoop()
{
    MSG msg = {};


    for (;;)
    {
        if (!AnyMotionBusy())
        {
            if (GetMessageW(&msg, nullptr, 0, 0) <= 0)
                return;

            TranslateMessage(&msg);
            DispatchMessageW(&msg);

            continue;
        }


        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE))
        {
            if (msg.message == WM_QUIT)
                return;

            TranslateMessage(&msg);
            DispatchMessageW(&msg);
        }


        if (!AnyMotionBusy())
            continue;


        LONGLONG now = QpcNow();

        if (now >= g_nextFrameQpc)
        {
            RunMotionFrame();

            g_nextFrameQpc = NextFrameQpc(QpcNow());
        }


        WaitForFrameOrMessage(g_nextFrameQpc);
    }
}


// ============================================================
// UI THREAD
// ============================================================

static DWORD WINAPI OverlayUiThread(
    LPVOID
)
{
    g_uiThreadId =
        GetCurrentThreadId();


    // Force thread message queue creation.
    MSG dummy = {};


    PeekMessageW(
        &dummy,
        nullptr,
        WM_USER,
        WM_USER,
        PM_NOREMOVE
    );


    // ========================================================
    // WAIT UNTIL WINDOWS KNOWS WHICH EXPLORER IS THE SHELL
    // ========================================================

    if (
        !WaitUntilShellProcessIsKnown()
    )
    {
        g_uiThreadId =
            0;


        return 0;
    }


    g_isShellExplorer =
        true;


    CoInitializeEx(
        nullptr,
        COINIT_APARTMENTTHREADED
    );


    // Anti-aliased drawing. Optional: falls back to GDI.
    StartGdiplus();


    // Smooth animation frames (v5.34).
    InitFramePacing();


    // Open-app row (v5.35).
    StartOpenApps();


    // Remove older/custom duplicate overlay threads.
    StopOldOverlayThreads();


    InitializeBluetoothApi();

    InitializeWlanApi();


    bool success =
        RegisterWindowClasses();


    if (success)
    {
        g_appBarCallbackMessage =
            RegisterWindowMessageW(
                L"WindhawkTabletTaskbarV529AppBar"
            );


        if (
            !g_appBarCallbackMessage
        )
        {
            success =
                false;
        }
    }


    if (success)
    {
        g_barBrush =
            CreateSolidBrush(
                g_settings.backgroundColor
            );


        if (!g_barBrush)
        {
            success =
                false;
        }
    }


    if (success)
    {
        success =
            CreateControllerWindow();
    }


    if (success)
    {
        CaptureMonitorSnapshot(
            &g_monitorSnapshot
        );


        UpdateAudioState();

        UpdateBatteryState();


        g_cachedWifiRadioState =
            QueryWifiRadioState();


        g_cachedWifiConnected =
            QueryWifiConnected();


        if (
            g_cachedWifiConnected
        )
        {
            g_cachedWifiSignalQuality =
                QueryWifiSignalQuality();
        }
        else
        {
            g_cachedWifiSignalQuality =
                -1;
        }


        g_cachedNetworkType =
            QueryNetworkType(
                g_cachedWifiRadioState,
                g_cachedWifiConnected
            );


        g_cachedBluetoothOn =
            QueryBluetoothOn();


        g_lastStatusUpdate =
            GetTickCount();


        g_lastNetworkUpdate =
            GetTickCount();


        g_shellReadySince =
            GetTickCount();


        g_lastForegroundWindow =
            GetForegroundWindow();


        if (
            g_lastForegroundWindow &&
            IsWindow(
                g_lastForegroundWindow
            )
        )
        {
            g_lastForegroundMaximized =
                IsZoomed(
                    g_lastForegroundWindow
                ) != FALSE;
        }


        SetTimer(
            g_controllerWindow,
            MAIN_TIMER_ID,
            MAIN_TIMER_INTERVAL_MS,
            nullptr
        );
    }


    if (!success)
    {
        if (
            g_controllerWindow
        )
        {
            DestroyWindow(
                g_controllerWindow
            );


            g_controllerWindow =
                nullptr;
        }


        if (
            g_barBrush
        )
        {
            DeleteObject(
                g_barBrush
            );


            g_barBrush =
                nullptr;
        }


        if (
            g_bluetoothModule
        )
        {
            FreeLibrary(
                g_bluetoothModule
            );


            g_bluetoothModule =
                nullptr;
        }


        if (
            g_wlanModule
        )
        {
            FreeLibrary(
                g_wlanModule
            );


            g_wlanModule =
                nullptr;
        }


        StopGdiplus();

        StopFramePacing();

        StopOpenApps();


        g_isShellExplorer =
            false;


        g_uiThreadId =
            0;


        CoUninitialize();


        return 0;
    }


    // v5.34: same as the old GetMessage loop while idle; draws
    // vsync-paced frames while something animates.
    RunUiMessageLoop();


    // ========================================================
    // CLEANUP
    // ========================================================

    if (
        g_controllerWindow
    )
    {
        KillTimer(
            g_controllerWindow,
            MAIN_TIMER_ID
        );
    }


    DestroyAllBars();


    if (
        g_controllerWindow
    )
    {
        DestroyWindow(
            g_controllerWindow
        );


        g_controllerWindow =
            nullptr;
    }


    if (
        g_barBrush
    )
    {
        DeleteObject(
            g_barBrush
        );


        g_barBrush =
            nullptr;
    }


    if (
        g_bluetoothModule
    )
    {
        FreeLibrary(
            g_bluetoothModule
        );


        g_bluetoothModule =
            nullptr;


        g_BluetoothFindFirstRadio =
            nullptr;


        g_BluetoothFindRadioClose =
            nullptr;
    }


    if (
        g_wlanModule
    )
    {
        FreeLibrary(
            g_wlanModule
        );


        g_wlanModule =
            nullptr;


        g_WlanOpenHandle =
            nullptr;


        g_WlanCloseHandle =
            nullptr;


        g_WlanEnumInterfaces =
            nullptr;


        g_WlanQueryInterface =
            nullptr;


        g_WlanFreeMemory =
            nullptr;
    }


    StopGdiplus();

    StopFramePacing();

    StopOpenApps();


    g_lastForegroundWindow =
        nullptr;


    g_lastForegroundMaximized =
        false;


    g_isShellExplorer =
        false;


    g_uiThreadId =
        0;


    CoUninitialize();


    return 0;
}


// ============================================================
// INIT
// ============================================================

BOOL Wh_ModInit()
{
    g_instance =
        GetModuleHandleW(
            nullptr
        );


    LoadSettings();


    g_stopEvent =
        CreateEventW(
            nullptr,
            TRUE,
            FALSE,
            nullptr
        );


    if (
        !g_stopEvent
    )
    {
        return FALSE;
    }


    g_uiThread =
        CreateThread(
            nullptr,
            0,
            OverlayUiThread,
            nullptr,
            0,
            nullptr
        );


    if (
        !g_uiThread
    )
    {
        CloseHandle(
            g_stopEvent
        );


        g_stopEvent =
            nullptr;


        return FALSE;
    }


    // IMPORTANT:
    //
    // Do NOT wait here.
    //
    // This preserves the v5.28 cold-boot/startup fix.
    return TRUE;
}


// ============================================================
// SETTINGS CHANGED
// ============================================================

void Wh_ModSettingsChanged()
{
    // Don't rebuild AppBar geometry here: the UI thread only
    // re-reads the settings and repaints (ApplySettingsLive).
    HWND controller =
        g_controllerWindow;

    if (controller)
    {
        PostMessageW(
            controller,
            WM_APP_SETTINGS_CHANGED,
            0,
            0
        );
    }
}


// ============================================================
// UNLOAD
// ============================================================

void Wh_ModUninit()
{
    if (
        g_stopEvent
    )
    {
        SetEvent(
            g_stopEvent
        );
    }


    if (
        g_uiThreadId
    )
    {
        PostThreadMessageW(
            g_uiThreadId,
            WM_QUIT,
            0,
            0
        );
    }


    if (
        g_uiThread
    )
    {
        WaitForSingleObject(
            g_uiThread,
            INFINITE
        );


        CloseHandle(
            g_uiThread
        );


        g_uiThread =
            nullptr;
    }


    if (
        g_stopEvent
    )
    {
        CloseHandle(
            g_stopEvent
        );


        g_stopEvent =
            nullptr;
    }


    g_uiThreadId =
        0;


    g_isShellExplorer =
        false;
}
