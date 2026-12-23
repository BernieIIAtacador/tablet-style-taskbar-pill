# Tablet Style Taskbar Pill

A [Windhawk](https://windhawk.net) mod for Windows 11: a slim,
tablet-style bar along the bottom of every screen. It shows the apps
you have open, an iOS-style status area, and a little "home pill" in the
middle. Everything moves with smooth, spring-based animations.

![The bar with the Dark theme](screenshots/shot-hero.png)

**It's display only.** The bar never takes clicks. Move the mouse to the very
bottom edge of the screen and the bar fades away to reveal the real Windows
taskbar; move away and it comes back.

---

## What's on the bar

### Open apps (left)

Every app with a window open, minimized ones included, shown as its icon,
oldest first, like the taskbar. The app you're using gets a soft highlight
with its name.

![Open apps, with and without the app name](screenshots/shot-apps-name.png)

*Top: "Show the name of the app you're using" on. Bottom: off, icons only.*

Switching apps slides the highlight across, and new apps pop in. If there
are more apps than fit, the extra ones become a "+N".

### Status (right)

Bluetooth, network, volume, battery, date and time, drawn as iOS-style
icons that react live.

![Battery and network states](screenshots/shot-status.png)

From top to bottom:

- Normal.
- Charging (green, with a bolt). If the battery is resting while plugged in,
  it looks the same but says "Plugged in".
- Fully charged on the charger (teal, with a check and a plug).
- Low battery (red), muted, on Ethernet, Bluetooth off.
- Battery saver (yellow), with Wi-Fi disconnected.

---

## Settings

In Windhawk, open the mod's **Settings** tab and click **Save settings**.
Changes show up on the bar right away.

### Theme

Pick a ready-made color theme:

![Dark, Black (OLED), Graphite, Midnight blue, Light](screenshots/shot-themes.png)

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

![A custom purple theme](screenshots/shot-custom.png)

Short codes like `#333` work too. A code that can't be read falls back to
the Dark theme's color.

### Open apps

- **Show open apps.** Turns the app row on or off.
- **Show the name of the app you're using.** Off means icons only.
- **Apps shown on each screen.** With more than one monitor, each bar can
  show only the apps on its own screen, or every open app.

![Six apps, with Settings in use](screenshots/shot-apps-six.png)

### Clock

- **Time format.** 12-hour (6:28 PM) or 24-hour (18:28).
- **Show the date.** Hide it for a shorter clock.

![12-hour, 24-hour, and 24-hour without the date](screenshots/shot-clock.png)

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

---

## Install

1. Install [Windhawk](https://windhawk.net).
2. Click **Create a new mod**, replace the example code with
   [`tablet-style-taskbar-pill.wh.cpp`](tablet-style-taskbar-pill.wh.cpp),
   then click **Compile** and **Exit editing mode**.

## How it's built

- **C++ and Win32**, running inside `explorer.exe` through Windhawk.
- The bar is a real Windows **AppBar** (`SHAppBarMessage`), so maximized
  windows stop above it. It's a layered, click-through window.
- Drawing uses **GDI+** for anti-aliased, vector iOS-style icons. They're
  drawn in code, with no icon font or image files.
- **Animation engine:** spring and easing motions timed with
  `QueryPerformanceCounter`, paced to the display's refresh with
  `DwmGetCompositionTimingInfo` and a high-resolution waitable timer. Idle
  costs nothing, because frames only run while something is moving.
- **Open apps:** found with the taskbar's own rules (visible, not cloaked,
  not a tool window). Windows are grouped per app by AppUserModelID, and
  names and icons come from the Start menu's app list (`FOLDERID_AppsFolder`).
  `SetWinEventHook` signals changes, so the bar never polls a hung app.

## Repo contents

| Path | What it is |
|---|---|
| `tablet-style-taskbar-pill.wh.cpp` | The mod: settings, readme and code in one file |
| `screenshots/` | Images used here and on the mod's Windhawk Details page |
| `motion-preview/index.html` | Interactive HTML demo used to design the animations |
| `tools/render-screenshots.cpp` | Renders the screenshots from the mod's own drawing code |
