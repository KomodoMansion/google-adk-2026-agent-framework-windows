<p align="center"><img src="screenshots/logo.png" alt="Actual Window Manager 2026 logo" width="96"></p>
<h1 align="center">Actual Window Manager 2026</h1>
<p align="center">Desktop toolkit for Windows: extra title buttons, per-window rules, rollup, transparency, virtual desktops and a taskbar for every monitor</p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-BSD-3-Clause-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-8.15.5-informational">
</p>

<p align="center">
  <a href="https://software-expert.cv/download_actual-window-manager-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Actual Window Manager 8.15.5 came out on 26 November 2026 and is the build the vendor currently ships from its site. The tagline on the product page is 'Total Windows Facelift', with more than 50 desktop management tools counted in the box: window rules, extra title buttons, virtual desktops, a taskbar for each monitor and hotkeys for almost every action.

The idea is simple. Each window gets settings the operating system does not offer: start on a chosen monitor, stay on top, roll up to the title bar, turn transparent, run at a set priority or jump to another desktop. Settings apply to all windows by default and can be overridden per application or per window title, with regular expressions allowed in the caption criterion. The 8.15.5 release fixes memory leaks in that caption matcher and improves compatibility with apps that block window resizing.

This repository covers the Windows edition: the feature tour, two screenshots from the vendor's own gallery, the requirements as listed on the product page, the install and setup workflow and a short FAQ. The download buttons above lead to our own download page, not to Actual Tools.

## Screenshots

![Actual Window Manager Window Settings on the Title Buttons page, with the list of available title button actions and their status columns beside the settings tree](screenshots/actual-window-manager-2026-title-buttons.png)

![Actual Window Manager Multiple Monitors panel with the monitor layout list on the left and the Multi-monitor Taskbar options on the right](screenshots/actual-window-manager-2026-taskbar-settings.png)

<p align="center">
  <a href="https://software-expert.cv/download_actual-window-manager-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## What's inside

- **Extra title buttons:** Adds buttons to any window title bar: minimize to tray, move to the next monitor, always on top, rollup, resize and lock.

- **Per-window settings:** Startup, closing, position, size, minimization, rollup, transparency and priority can be set for all windows, for one application or for a single window matched by title.

- **Rollup and transparency:** Roll a window up to its title bar, or make it see-through so the document underneath stays readable.

- **Virtual desktops:** Unlimited additional desktops that behave like real screens, with Classic and Independent modes for multi-monitor setups.

- **Taskbar per monitor:** A taskbar on each display, with options to replace the primary one, show a Start button for hidden screens and pin items per monitor.

- **Desktop Divider:** Splits the desktop or each monitor into non-overlapping tiles and snaps windows to the tile they are dropped into; layouts can be switched on the fly.

- **Hotkeys and window menu:** Most actions have a hotkey, and the window menu gains entries for rollup, transparency, priority and monitor moves.

- **Exclusions and specific settings:** Factory exclusions protect games and named windows, and the caption criterion accepts regular expressions for unnamed windows.

- **Desktop profiles:** Saves wallpaper, screen saver, icon and taskbar state for each monitor layout and restores it when a display is plugged in.

- **Mouse and edge features:** Edge icons, mouse-pointer locking to a monitor, pinning and additional title bar navigation buttons for Explorer windows.

- **Stays on top:** Keeps a reference window above the rest, with priority and ignore-deactivation settings for games and video calls.

- **Ignore deactivation:** Prevents a window or a game from minimizing when it loses focus, which is how the vendor describes multi-monitor gaming support.

## How it works

1. Press one of the download buttons on this page and take the Actual Window Manager setup file from the landing page.
2. Run the 12.97 MB setup, accept the licence and choose the tools you need. The configuration window opens on the Default Settings tree.
3. Turn on the title buttons you want in Window Settings, then add a Specific Setting for the applications that need different behaviour.
4. Create virtual desktops and, on a multi-monitor desk, enable Actual Taskbar under Multiple Monitors and pick the mode per display.
5. Set hotkeys for the actions used most, and save the current layout as a desktop profile so it returns when displays change.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 11, 10, 8.1, 8, 7, Vista, XP or 2000 | Windows 11 with current updates |
| Architecture | 32-bit and 64-bit editions on x86 and x64 platforms; ARM64 is not supported | x64 |
| Server editions | Windows Server 2022, 2019, 2016, 2012 R2 and older, 32-bit and 64-bit | Current Windows Server release |
| Install size | About 12.97 MB for the setup file | Any local disk |
| Trial | 60 day try-before-buy evaluation | Test on the real desktop before buying |
| Licence | Single user licence at 59.95 USD, corporate licensing sold separately | Single user or corporate agreement |

## Compatibility

- Windows 11, 10, 8.1, 8, 7, Vista, XP and 2000 in 32-bit and 64-bit editions
- x86 and x64 platforms; ARM64 is not supported, per the vendor's product page
- Windows Server 2022, 2019, 2016, 2012 R2, 2012, 2008 R2, 2008, 2003 and 2000 are also listed
- Works with Classic Shell and Open-Shell Start menu replacements; 8.15.5 improves that compatibility
- Screenshots on this page come from the vendor's own screenshot gallery and show the Window Settings and Multiple Monitors panels

## FAQ

<details>
<summary>Which version is this?</summary>

8.15.5, released on 26 November 2026. The changelog entry for that build covers a regular expression memory leak and compatibility fixes for apps that block window resizing.

</details>

<details>
<summary>How long is the trial?</summary>

60 days, try-before-buy. The vendor sells the single user licence for 59.95 USD and handles corporate licensing separately.

</details>

<details>
<summary>Does it support Windows 11?</summary>

Yes. The product page lists Windows 11 alongside 10, 8.1, 8, 7, Vista, XP and 2000, in 32-bit and 64-bit editions.

</details>

<details>
<summary>Will it run on an ARM machine?</summary>

No. The product page states x86 and x64 platforms only and marks ARM64 as not supported.

</details>

<details>
<summary>How many tools are included?</summary>

The vendor counts more than 50 desktop management tools, from title buttons and window rules to the per-monitor taskbar, desktop divider and virtual desktops.

</details>

<details>
<summary>Does it work with Start menu replacements?</summary>

The 8.15.5 changelog notes improved compatibility with both Classic Shell and Open-Shell, so the per-monitor taskbar and the replacement menu open in the expected place.

</details>

<details>
<summary>Where do the download buttons take me?</summary>

To our own download page for Actual Window Manager. This repository is an independent reference page and does not host the vendor installer.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_actual-window-manager-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
