// ==WindhawkMod==
// @id              claude-reimagined
// @name            Claude Reimagined
// @description     A warmer redesign of the Claude app, with optional glass throughout
// @version         0.69
// @author          stephenrblake
// @github          https://github.com/stephenrblake
// @include         *\WindowsApps\Claude_*\app\claude.exe
// @architecture    amd64
// @license         MIT
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Claude Reimagined

| Before | After |
|:---:|:---:|
| [![The original Claude app in dark mode, with plain dark gray panels](https://raw.githubusercontent.com/stephenrblake/claude-reimagined/main/screenshots/claude-original-dark.png)](https://raw.githubusercontent.com/stephenrblake/claude-reimagined/main/screenshots/claude-original-dark.png) | [![The Claude app in dark mode with a desktop wallpaper visible through the sidebar, chat and file pane](https://raw.githubusercontent.com/stephenrblake/claude-reimagined/main/screenshots/claude-reimagined-dark.webp)](https://raw.githubusercontent.com/stephenrblake/claude-reimagined/main/screenshots/claude-reimagined-dark.webp) |

A redesign of the Claude app for Windows that looks more like Claude, with optional glass throughout. Unofficial, and not made by Anthropic.

The mod has two halves, and you can use either one without the other:

- **The redesign** brings Anthropic's typefaces, warm colors and a bit of character to the whole app.
- **Transparency** lets your desktop show through the sidebar, chat, menus and dialogs.

## Getting started

1. In Windows Settings, turn on **Transparency effects**.
2. Install the mod in [Windhawk](https://windhawk.net/) and open Claude.
3. If nothing changes, quit Claude fully, from the tray too, and reopen it.

Saving settings updates open windows.

- **Just the redesign:** turn off **Transparency**. Everything becomes solid, and the rest of the look stays.
- **More or less glass:** change **Sidebar opacity** and **Chat opacity**. At 100, they're solid.

## The redesign

### Title and Clawd

A large "Claude" or "Claude Code" heads the sidebar, beside the Claude starburst or Clawd, the Claude Code character. Switch between Chat and Code, and Clawd helps change the title. He might type it on his laptop, push it away or fetch a bulldozer.

You can also pick him up and drop him somewhere. He'll find his own way home.

Choose the title's size, color, logo, cursor and animation speed, or set the size to 0 to hide it. The animations stay off if Windows animation effects are off.

### Type and color

- **Anthropic Sans everywhere** replaces the Windows system font.
- **Serif sidebar**, **Serif menus and dialogs** and **Serif headings in replies** use Anthropic Serif, each with its own switch. Only the headings start on.
- **Warm colors** uses Claude's ivory tones in place of plain white and gray.

The mod uses the fonts that come with the Claude app.

### Layout

- **Empty title bar** clears the top of the window, leaving the sidebar's buttons, a compact Chat and Code switch, and the window controls.
- **Raised chat panel** sets the chat in its own panel with a rounded corner.
- **Refined sidebar** and **Refined menus** adjust type, spacing and colors.
- **No outlines** replaces thin borders with soft shadows and faint fills.
- **Auto-hide scrollbars** and **Larger scrollbars** also remove the arrows.

All of these start on. You can also change the sidebar's text size and the message box's corners.

## Transparency

**Transparency** is the main switch. While it's off, the settings below have no effect, except for the blur behind dialogs.

| Setting | Starts at | What it does |
|---|---|---|
| Glass | Claude's own | Keeps the app's Mica, or uses Acrylic, Mica or Mica Alt |
| Sidebar opacity | 30% | 0 is clear and 100 is solid |
| Chat opacity | 50% | Goes down to 40% |
| Message box opacity | 65% | Goes down to 30% |
| Menu opacity | 55% | Blurs what's behind. Needs **Refined menus** |
| Dialog opacity | 60% | Needs the blur behind dialogs |
| Blur behind dialogs | 8 px | Blurs the window instead of darkening it. 0 turns it off |

Works well with [DWMBlurGlass](https://github.com/Maplespe/DWMBlurGlass). Leave **Glass** on Claude's own to use it.

## Compatibility

Needs Windows 11 22H2 or later and the x64 Microsoft Store version of Claude.

The mod changes how the app looks while it runs. It doesn't change the app's files, and it leaves permission prompts alone. A Claude update can break some of the styling until the mod catches up.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- Transparency: true
  $name: Transparency
  $description: Turn this off for solid colors everywhere, with the rest of the look unchanged. The opacity settings then do nothing.
- Glass: system
  $name: Glass
  $options:
  - system: Keep Claude's own (Mica, or DWMBlurGlass if you use it)
  - acrylic: Acrylic (blurs the windows behind)
  - mica: Mica (tinted by the wallpaper)
  - tabbed: Mica Alt (stronger wallpaper tint)
- SidebarOpacity: 30
  $name: Sidebar opacity (%)
  $description: 0 is clear glass and 100 is solid.
  #! $min: 0
  #! $max: 100
  #! $format: slider
- ChatOpacity: 50
  $name: Chat opacity (%)
  $description: 100 is solid. The lowest is 40, to keep text readable.
  #! $min: 40
  #! $max: 100
  #! $format: slider
- HeroWeight: 400
  $name: Hero heading weight
  $description: 300 is light and 800 is heavy.
  #! $min: 300
  #! $max: 800
  #! $format: slider
- HeroSize: 115
  $name: Hero heading size (%)
  #! $min: 80
  #! $max: 160
  #! $format: slider
- TitleSize: 28
  $name: Sidebar title size (px)
  $description: The large "Claude" or "Claude Code" at the top of the sidebar. 0 hides it.
  #! $min: 0
  #! $max: 40
  #! $format: slider
- TitleLogo: true
  $name: Claude logo beside the title
- CodeLogo: clawd
  $name: Logo in the Code tab
  $options:
  - clawd: Clawd, the Claude Code character (the starburst morphs into it)
  - burst: The starburst, as in Chat
- TitleCursor: block
  $name: Cursor when "Code" is typed
  $options:
  - block: Block, like a terminal
  - bar: Thin line
  - none: No cursor
- TitleSpeed: 100
  $name: Title animation speed (%)
  $description: 100 takes about three quarters of a second. Higher is faster.
  #! $min: 50
  #! $max: 200
  #! $format: slider
- TitleColor: ink
  $name: Sidebar title color
  $options:
  - ink: Ink (near-black, as on claude.com)
  - clay: Clay (Claude's orange)
- FineSidebar: true
  $name: Refined sidebar
  $description: Sets the sidebar's type, spacing and colors the way Anthropic's own site does.
- SidebarText: 14
  $name: Sidebar text size (px)
  $description: Needs the refined sidebar. Claude's own size is 14.
  #! $min: 12
  #! $max: 18
- FineMenus: true
  $name: Refined menus
  $description: Gives popup and right-click menus the sidebar's type, spacing and colors.
- MenuOpacity: 55
  $name: Menu opacity (%)
  $description: For the refined menus. What is behind them is blurred.
  #! $min: 30
  #! $max: 100
  #! $format: slider
- DialogBlur: 8
  $name: Blur behind dialogs (px)
  $description: Blurs the window behind an open dialog in place of darkening it. 0 keeps Claude's dark backdrop.
  #! $min: 0
  #! $max: 24
  #! $format: slider
- DialogOpacity: 60
  $name: Dialog opacity (%)
  $description: Used while the blur behind dialogs is on.
  #! $min: 30
  #! $max: 100
  #! $format: slider
- FloatingPanel: true
  $name: Raised chat panel
  $description: Sets the chat in its own panel, with a rounded corner beside the sidebar.
- EmptyTitleBar: true
  $name: Empty title bar
  $description: Keeps the top of the window clear, except for the sidebar's buttons and the window's own. The chat's title and any side panel tabs move down a row. Turn this off to run the chat panel up to the top, without the rounded corner. Needs the raised chat panel.
- AutoHideScrollbars: true
  $name: Auto-hide scrollbars
  $description: Shows the thumb while you scroll or point at the scrollbar. Also removes the arrows.
- LargerScrollbars: true
  $name: Larger scrollbars
  $description: Makes scrollbars 4 pixels thicker. Also removes the arrows. Turn both scrollbar options off for Claude's own.
- WarmColors: true
  $name: Warm colors
  $description: Uses Claude's ivory tones in place of plain white and gray.
- BrandFont: true
  $name: Anthropic Sans everywhere
  $description: Replaces the system font (Segoe UI) throughout the app. Claude's accessibility fonts are left alone.
- SidebarSerif: false
  $name: Serif sidebar
  $description: Sets the sidebar's text in Anthropic Serif, to match the title.
- PopupSerif: false
  $name: Serif menus and dialogs
  $description: Sets popup menus and dialogs in Anthropic Serif too.
- SerifHeadings: true
  $name: Serif headings in replies
  $description: Large headings only. Small ones stay in the sans font.
- ComposerRadius: 18
  $name: Message box corners (px)
  #! $min: 8
  #! $max: 28
  #! $format: slider
- ComposerOpacity: 65
  $name: Message box opacity (%)
  $description: 100 is solid. It stays solid while Transparency is off.
  #! $min: 30
  #! $max: 100
  #! $format: slider
- Borderless: true
  $name: No outlines
  $description: Takes the thin outlines off the message box, cards, code blocks, menus and dialogs. Soft shadows and faint fills set them apart instead. Text fields, selected items and permission prompts keep theirs.
*/
// ==/WindhawkModSettings==

#include <windhawk_utils.h>
#include <algorithm>
#include <atomic>
#include <random>
#include <string>
#include <string_view>

// V8 entry points exported by the app. Local handles are one pointer wide, and
// MaybeLocal results use the caller's buffer (MS x64 ABI).
using Handle = void*;
using RunScript = Handle* (*)(void*, Handle*, Handle);
using RunScriptWithOptions = Handle* (*)(void*, Handle*, Handle, Handle);
using GetIsolate = void* (*)();
using NewString = Handle* (*)(Handle*, void*, const char*, int, int);
using CompileScript = Handle* (*)(Handle*, Handle, Handle, void*);
using ValuePredicate = bool (*)(Handle);
using CallFunction = Handle* (*)(void*, Handle*, void*, Handle, Handle, int, Handle*);
// Claude's main process mostly calls this older overload. Electron's other
// builds route more calls through the isolate one, so hook both.
using CallFunctionOld = Handle* (*)(void*, Handle*, Handle, Handle, int, Handle*);

ValuePredicate g_isTrue, g_terminating;
CallFunction g_call;
RunScript g_run;
RunScriptWithOptions g_runWithOptions;
GetIsolate g_getIsolate;
NewString g_newString;
CompileScript g_compileScript;
void* g_callTarget;

CallFunctionOld g_callOld;
void* g_callOldTarget;
std::atomic<ULONGLONG> g_nextAttempt = 0;

thread_local bool g_runningHook = false;
std::atomic<bool> g_stopping = false, g_connected = false;
SRWLOCK g_installLock = SRWLOCK_INIT;
HANDLE g_pipe = INVALID_HANDLE_VALUE;
HANDLE g_stop, g_changed, g_worker;
std::string g_bootstrap;

// Runs in the app's main process. It only sets a window material and adds CSS.
constexpr char kLive[] = R"LIVE(function (electron, socket) {
  const { app, webContents, BrowserWindow, nativeTheme } = electron;
  const pages = new Map(), windows = new Map();
  let closed = false, settings, input = '';

  const isPage = c => {
    try {
      const u = new URL(c.getURL());
      return (u.protocol === 'app:' && u.host === 'localhost') || u.origin === 'https://claude.ai';
    } catch { return false; }
  };
  const holds = (view, c) => view.webContents === c || (view.children || []).some(v => holds(v, c));
  const ownerOf = c => BrowserWindow.getAllWindows().find(w => !w.isDestroyed() &&
    (w.webContents === c || holds(w.contentView, c)));

  // The window's own page keeps its startup outline of the sidebar behind the app,
  // where only a solid sidebar would hide it.
  const ground = `html, body, body::before, #root {
  background: transparent !important;
}
#boot-placeholder-sidebar { display: none !important; }`;
  // The Code tab paints its tiles, its scrolling transcript and that transcript's
  // gutter with one variable, over the chat color. Clear it, except on a tile
  // that is being dragged across others.
  const pane = 'html[data-dframe] .dframe-root:not([data-engine-glass])';
  const code = s => `
${pane} [data-tiles-viewport] {
  --tile-shell-ground: transparent !important;
  --tile-page-ground: transparent !important;
}
${pane} .tiles-shell.is-moving { --tile-shell-ground: var(--df-bg-page) !important; }
/* Side panels: the tile, the panel, its tab strip and the code editor. Line
   numbers stay solid where code can scroll sideways under them. */
${pane} .tiles-shell:not(.is-moving, .tiles-overlay-shell),
${pane} .tiles-shell:not(.is-moving, .tiles-overlay-shell) :is([data-pane-root], [data-pane-strip-ground], .cm-editor),
${pane} .tiles-shell:not(.is-moving, .tiles-overlay-shell) .cm-editor:has(.cm-lineWrapping) .cm-gutters {
  background: transparent !important;
}
/* An open Chat conversation. Text scrolls under its message box, and a blur
   leaves that text sharp in a transparent window, so keep that strip nearly solid at first. */
${pane} [data-claude-chat-column][data-autoscroll-container] { background: transparent !important; }
${pane} [data-chat-input-container][data-chat-input-conversation] {
  animation: wh-shown 1ms;
  --wh-dock: color-mix(in srgb, var(--df-bg-page, var(--cds-surface-1)) 94%, transparent);
  background: linear-gradient(transparent, var(--wh-dock) 23px) !important;
}
/* Once the page script has measured the box, the messages fade out as they reach
   it instead, and the strip goes. Scrolling moves the fade, so no script runs. */
${pane} [data-chat-input-container][data-wh-dock] { --wh-ground: var(--cds-page-bg); background: none !important; }
${pane} [data-chat-input-container][data-wh-dock] > * { --cds-page-bg: transparent; --cds-ground: transparent; }
${pane} [data-chat-input-container][data-wh-dock] [data-approval-prompt] { --cds-page-bg: var(--wh-ground); --cds-ground: var(--wh-ground); }
/* Pages such as Plugins. Their color covers the whole panel, scrollbar and all. */
${pane} [data-wh-fill~="self"], ${pane} [data-wh-fill~="before"]::before, ${pane} [data-wh-fill~="after"]::after { background: transparent !important; }
${pane} [data-wh-line] { opacity: 0 !important; }
${pane} > main.dframe-content > .dframe-content-inner.dframe-content-inner:has([data-wh-fill]):not(:has(.dframe-pane-col ~ .dframe-pane-col)) {
  background: color-mix(in srgb, var(--cds-page-bg) ${Math.round(s.chat * 0.6)}%, transparent) content-box !important;
}
/* Bars at their top, such as the one with Explore, let what scrolls show through
   and rely on a blur that a see-through window doesn't get. Fade it out there. */
${pane} .dframe-content-inner :is([data-cds-part="toolbar-ground"], .cds-page-body, [data-scrolls-under-page-header]) { animation: wh-shown 1ms; }
${pane} [data-wh-veils] { background: transparent !important; }
${pane} [data-wh-veils] :is([data-cds-part="page-header-ground"], [data-cds-part="toolbar-ground"]) { opacity: 0 !important; }
@property --wh-veil { syntax: "<length>"; inherits: false; initial-value: 0px; }
@keyframes wh-veil { from { --wh-veil: 0px; } to { --wh-veil: 100000px; } }
${pane} [data-wh-veil] {
  mask: linear-gradient(transparent calc(var(--wh-veil) - var(--wh-drop, 0px)), #000 calc(var(--wh-veil) - var(--wh-drop, 0px) + min(14px, var(--wh-veil)))) repeat-x !important;
  mask-clip: no-clip !important;
  animation: wh-veil linear both !important;
  animation-timeline: scroll(nearest block) !important;
  animation-range: 0px 100000px !important;
}
/* One line under the tabs, all the way across, scrolled or not. */
${pane} .dframe-content-inner [data-cds="Page"] [data-cds-part="header-column"]:has([data-cds-part="tabs-row"] [data-orientation][data-variant="underline"]) ~ [data-cds-part="line"] {
  visibility: visible !important;
  opacity: 1 !important;
  height: 0 !important;
  background: transparent !important;
}
@property --wh-cut { syntax: "<length>"; inherits: false; initial-value: 1000000px; }
@keyframes wh-cut { from { --wh-cut: var(--wh-from); } to { --wh-cut: var(--wh-to); } }
${pane} [data-wh-fades] {
  mask: linear-gradient(#000 calc(100% - 24px), transparent) top / 100% max(0px, var(--wh-cut)) no-repeat !important;
  animation: wh-cut linear both !important;
  animation-timeline: scroll(nearest block) !important;
}
${pane} .epitaxy-titlebar [data-cds-part="toolbar-ground"] {
  background-color: transparent !important; /* Its blur stays. */
}
/* Solid strips hid the text that scrolls under the message box. Fade the text
   out there instead, as Claude's own glass does. Permission cards stay solid. */
${pane} .engine-veil-host :is([data-docked-column-backing], [data-docked-column-edge], [data-transcript-fade-strip]) {
  background: transparent !important;
}
${pane} [data-code-composer-column] { --epitaxy-transcript-surface: transparent; }
${pane} [data-approval-prompt] { --epitaxy-transcript-surface: var(--cds-surface-1); }
${pane} .engine-veil-host > [data-epitaxy-transcript-region] [data-autoscroll-container] {
  --wh-foot: calc(100% - var(--epitaxy-docked-column-height, 0px));
  mask-image: linear-gradient(#000, #000),
    linear-gradient(#000 calc(var(--wh-foot) - 32px), transparent calc(var(--wh-foot) - 8px)) !important;
  mask-size: 20px 100%, 100% 100% !important;
  mask-position: right top, 0 0 !important;
  mask-repeat: no-repeat !important;
}`;
  // Claude's starburst and the Claude Code character, Clawd, as outlines with
  // the same number of points in a square, so that one can reshape into the other.
  const outline = points => `polygon(${points.replace(/[\d.]+/g, '$&%')})`;
  const burst = outline('57.4 7.3,59.7 8.3,61.4 10.8,61.2 12.4,60.2 19.2,57.9 29.8,56.6 37.1,57.4 37.1,' +
    '58.3 36.1,61.9 31.3,68 23.8,70.6 20.7,73.8 17.4,75.8 15.9,79.6 15.9,81.8 19.3,' +
    '82.3 20,81.1 24.3,77.2 29.2,73.9 33.4,69.3 39.6,66.5 44.6,66.7 45,67.3 45,69 44.6,' +
    '77.9 42.7,83.5 41.7,84.1 41.6,90.2 40.6,93.3 42,93.6 43.4,92.4 46.4,85.2 48.2,' +
    '76.8 49.9,73.9 50.6,64.2 52.8,64 52.9,64.2 53.2,69 53.6,69.8 53.7,72.3 53.9,' +
    '78.2 53.9,89.3 54.8,92.2 56.5,93.9 58.9,93.6 60.6,89.2 62.9,83.2 61.5,69.1 58.2,' +
    '64.3 57,63.6 57,63.6 57.4,67.7 61.4,68.2 61.9,75 68,79.6 72.2,84.3 76.5,84.8 78.6,' +
    '83.6 80.4,82.4 80.2,74.3 74,71.1 71.4,65.7 66.8,64.1 65.4,63.6 65.4,63.6 66,' +
    '65.2 68.4,70.4 76.1,73.8 81.3,74.3 85.3,73.7 86.5,71.4 87.4,69 86.9,63.9 79.8,' +
    '59.5 73.2,58.6 71.9,54.5 64.7,54 65,53.6 70,51.5 91.6,50.4 92.9,47.7 94,45.5 92.2,' +
    '44.3 89.6,44.5 88.4,45.5 84.1,46.9 77.1,48.1 71.5,49.1 64.5,49.7 62.2,49.7 62.1,' +
    '49.1 62.1,43.8 69.4,38.2 77,35.9 80.2,29.6 86.9,28.1 87.5,25.4 86.2,25.7 83.7,' +
    '27.1 81.7,33.7 73.3,35.9 70.4,41.2 63.5,43.1 61.2,44.7 59.4,44.6 59,44.4 59,' +
    '21.1 74.1,18.8 74.4,17 74.6,15.2 72.9,15.4 70.2,16.3 69.4,22.2 65.3,23.3 64.5,' +
    '23.2 64.5,40.6 54.8,40.8 54,40.6 53.5,39.7 53.5,36.8 53.3,30.1 53.2,26.9 53.1,' +
    '18.3 52.6,14.7 52.5,10 52.2,7.8 51.8,6 49.1,6.2 47.8,7.9 46.7,10.5 46.8,16 47.3,' +
    '24.4 47.8,30.5 48.2,39.4 49.2,40.8 49.2,41 48.6,40.6 48.2,40.2 47.9,31.5 42.1,' +
    '25.1 37.8,22.2 35.9,17.3 32.3,14.6 30.6,13.3 28.8,13.2 28.4,12.8 25.1,15.2 22.5,' +
    '18.4 22.7,19.2 22.9,22.5 25.4,29.5 30.8,36.9 36.4,38.6 37.7,39.9 38.7,40.4 38.4,' +
    '40.5 38.1,39.9 37.2,35.4 28.7,35 28,29.8 18.8,27.4 15.1,26.8 12.8,26.4 10.1,29.1 6.4,' +
    '30.6 6,34.3 6.5,35.7 7.8,36 8.3,38 13,41.6 21.2,47.4 32.3,49.1 35.7,50 38.6,' +
    '50.3 39.5,50.9 39.5,50.9 39.1,51.3 32.8,52.2 25.1,53.1 15.2,53.3 12.4,54.8 9.1');
  const clawd = outline('50 11.4,51.4 11.4,53.2 11.4,54.2 11.4,58.1 11.4,64.5 11.4,68.7 11.4,69.2 11.4,' +
    '69.9 11.4,73.4 11.4,79 11.4,81.4 11.4,84 11.4,85.5 11.4,87.7 11.4,90.1 11.4,' +
    '90.1 11.9,90.1 14.5,90.1 18.1,90.1 21.2,90.1 25.7,90.1 29.1,90.1 29.3,90.1 29.7,' +
    '90.1 30.7,95.3 30.7,98.7 30.7,99 30.7,99 34.3,99 36.3,99 37.1,99 39,99 43.3,99 48.3,' +
    '99 50,93.2 50,93.1 50,92.9 50,90.1 50,90.1 50.5,90.1 51.9,90.1 55.4,90.1 61.8,' +
    '90.1 63.8,90.1 65.5,90.1 66.5,90.1 69.5,90.1 73,90.1 81.4,90.1 84.3,90.1 84.7,' +
    '90.1 84.9,90.1 88.2,90.1 88.6,84.8 88.6,81.2 88.6,81.2 84.9,81.2 83.6,81.2 82.4,' +
    '81.2 81.7,81.2 75.8,81.2 73.4,81.2 69.3,79.9 69.3,79.7 69.3,79.3 69.3,77.7 69.3,' +
    '72.3 69.3,72.3 73,72.3 75.3,72.3 76.1,72.3 77.5,72.3 78.9,72.3 83.9,72.3 88.6,' +
    '71.4 88.6,66.6 88.6,66.2 88.6,63.4 88.6,63.4 76,63.4 75,63.4 73.3,63.4 71.7,63.4 70,' +
    '63.4 69.3,60.8 69.3,56.6 69.3,53.3 69.3,49.2 69.3,47.9 69.3,47.8 69.3,47.4 69.3,' +
    '42.2 69.3,36.6 69.3,36.6 71.6,36.6 76.9,36.6 77.9,36.6 79.6,36.6 81,36.6 82.4,' +
    '36.6 88.6,34.5 88.6,29.4 88.6,27.7 88.6,27.7 87.2,27.7 86.9,27.7 86.8,27.7 70.7,' +
    '27.7 69.3,26.7 69.3,25.3 69.3,23.7 69.3,23 69.3,18.8 69.3,18.8 70.1,18.8 70.1,' +
    '18.8 81.7,18.8 82.2,18.8 82.5,18.8 83,18.8 84.7,18.8 88.6,17 88.6,12 88.6,9.9 88.6,' +
    '9.9 85.8,9.9 84.6,9.9 82.7,9.9 81.9,9.9 80.7,9.9 79.2,9.9 76,9.9 71.1,9.9 67.6,' +
    '9.9 62.4,9.9 61.5,9.9 61.2,9.9 60.8,9.9 60.6,9.9 54.5,9.9 50,7.9 50,4.4 50,2.5 50,' +
    '1.2 50,1 50,1 48.1,1 46,1 44.1,1 43.6,1 41.2,1 36.1,1 30.7,2.2 30.7,3.2 30.7,' +
    '3.5 30.7,3.7 30.7,4.4 30.7,9.9 30.7,9.9 30.2,9.9 24.1,9.9 21.5,9.9 20.1,9.9 18.6,' +
    '9.9 15.9,9.9 15,9.9 12.8,9.9 11.7,9.9 11.4,12.9 11.4,18.1 11.4,25.4 11.4,27.5 11.4,' +
    '29.4 11.4,29.9 11.4,30.2 11.4,30.5 11.4,34.2 11.4,38.7 11.4,44.4 11.4,46.1 11.4,' +
    '48.2 11.4');
  // Type, spacing and color from Anthropic's site: its ink shades, slightly open
  // small text, and a paper chip with a hairline edge. Section names stay sans.
  const side = 'html[data-dframe] .dframe-root:not([data-phone-sheet]) .dframe-sidebar';
  const fine = size => `
${side}, ${side} .dframe-sidebar-body {
  --df-row-h: ${Math.max(30, size * 2)}px;
  --df-row-font: ${size}px;
  --df-icon-size: 17px;
  --df-group-pt: 20px;
  --cds-text-primary: light-dark(#30302e, #e8e6dc);
  --cds-text-secondary: light-dark(#5e5d59, #b0aea5);
  --cds-fill-ghost-hover: light-dark(#1414130d, #faf9f512);
  letter-spacing: 0.01em;
}
${side} li.sb-row { font-size: var(--df-row-font); }
${side} [data-sidebar-group-label] {
  --df-group-font: ${size - 1.5}px !important;
  font-weight: 450;
}
${side} :is([data-row][data-selected]:not([data-selected="open"]), .sb-row:is([aria-current], [data-chosen="true"])) {
  --cds-text-primary: light-dark(#141413, #faf9f5);
  background-color: light-dark(#faf9f5cc, #faf9f51f);
  color: var(--cds-text-primary);
}
${side} :is([data-row][data-selected]:not([data-selected="open"]), .sb-row:is([aria-current], [data-chosen="true"])):not(:focus-visible, :has(:focus-visible)) {
  box-shadow: inset 0 0 0 1px light-dark(#1414131a, #faf9f51a), 0 1px 2px #1414130a;
}`;
  // Popup menus, which the app draws outside the window's layout. In a transparent
  // window, backdrop-filter leaves the text behind a menu sharp. So blur the layer
  // under it instead, in the menu's shape. Until that is in place, a menu is solid.
  const under = `(mode => {
  const ns = 'http://www.w3.org/2000/svg';
  const make = (tag, values, parent) => {
    const node = document.createElementNS(ns, tag);
    for (const [k, v] of Object.entries(values)) node.setAttribute(k, v);
    parent.append(node);
    return node;
  };
  globalThis.whMenus?.stop();
  if (!mode || !document.body) return;
  const defs = make('svg', { width: 0, height: 0, 'aria-hidden': 'true', style: 'position:absolute' }, document.body);
  const arrow = '[data-jump-to-latest]', layers = new Map(), arrows = new Set();
  let marked = new Set(), frame = 0, still = 0, last = '', count = 0;

  function release(layer) {
    layer.style.removeProperty('--wh-under');
    layer.removeAttribute('data-wh-under');
    layers.get(layer).filter.remove();
    layers.delete(layer);
  }
  // A menu under another one ends where that one starts, so that both are the same glass.
  function blur(layer, panels, cut) {
    const sigma = panels[0].matches(arrow) ? 6 : 12;
    let state = layers.get(layer);
    if (!state) {
      const id = 'wh-under-' + ++count;
      const filter = make('filter', { id, x: '0%', y: '0%', width: '100%', height: '100%',
        primitiveUnits: 'userSpaceOnUse', 'color-interpolation-filters': 'sRGB' }, defs);
      if (cut) filter.setAttribute('filterUnits', 'userSpaceOnUse');
      const zone = make('feImage', { preserveAspectRatio: 'none', result: 'zone' }, filter);
      const soft = !cut && make('feGaussianBlur', { in: 'SourceGraphic', stdDeviation: sigma, result: 'soft' }, filter);
      if (soft) make('feComposite', { in: 'soft', in2: 'zone', operator: 'in', result: 'inside' }, filter);
      make('feComposite', { in: 'SourceGraphic', in2: 'zone', operator: 'out', result: 'outside' }, filter);
      if (soft) make('feComposite', { in: 'inside', in2: 'outside', operator: 'arithmetic', k2: 1, k3: 1 }, filter);
      layers.set(layer, state = { filter, zone, soft, shape: '' });
      layer.style.setProperty('--wh-under', 'url("#' + id + '")');
      layer.setAttribute('data-wh-under', '');
    }
    const at = layer.getBoundingClientRect(), zoom = layer.currentCSSZoom || 1;
    const boxes = panels.map(panel => {
      const b = panel.getBoundingClientRect();
      return [(b.left - at.left) / zoom, (b.top - at.top) / zoom, b.width / zoom, b.height / zoom,
        Math.min(parseFloat(getComputedStyle(panel).borderTopLeftRadius) || 0, b.width / zoom / 2, b.height / zoom / 2)];
    });
    const shape = boxes + (cut ? '/' + at.width + ',' + at.height : '');
    if (state.shape === shape) return;
    state.shape = shape;
    // Room for its shadow.
    if (cut) ['x', 'y', 'width', 'height'].forEach((k, i) =>
      state.filter.setAttribute(k, [-60, -60, at.width / zoom + 120, at.height / zoom + 120][i]));
    const x = Math.floor(Math.min(...boxes.map(b => b[0]))), y = Math.floor(Math.min(...boxes.map(b => b[1])));
    const w = Math.ceil(Math.max(...boxes.map(b => b[0] + b[2]))) - x;
    const h = Math.ceil(Math.max(...boxes.map(b => b[1] + b[3]))) - y;
    const image = '<svg xmlns="' + ns + '" width="' + w + '" height="' + h + '">' + boxes.map(b =>
      '<rect x="' + (b[0] - x) + '" y="' + (b[1] - y) + '" width="' + b[2] + '" height="' + b[3] + '" rx="' + b[4] + '"/>').join('') + '</svg>';
    state.zone.setAttribute('href', 'data:image/svg+xml,' + encodeURIComponent(image));
    const pad = sigma * 3;
    for (const [node, box] of [[state.zone, [x, y, w, h]], [state.soft || state.zone, cut ? [x, y, w, h] : [x - pad, y - pad, w + 2 * pad, h + 2 * pad]]])
      ['x', 'y', 'width', 'height'].forEach((k, i) => node.setAttribute(k, box[i]));
  }
  function update() {
    const open = new Set(), over = new Map();
    const frames = document.querySelectorAll('html[data-dframe] .dframe-root, .cds-dialog-card[data-open]');
    for (const inner of mode > 1 ? document.querySelectorAll('.cds-menu-scroller, [data-cds="Popover"], [data-surface="popover"].shadow-panel') : []) {
      const menu = inner.closest('.bg-surface-popover.shadow-panel, [data-cds="Popover"], [data-surface="popover"].shadow-panel');
      if (!menu || open.has(menu) || !menu.checkVisibility({ visibilityProperty: true })) continue;
      if (menu.closest('.dframe-root') || menu.matches('.cds-dialog-card')) continue;
      const b = menu.getBoundingClientRect();
      if (!b.width || !b.height) continue;
      let covered = false;
      for (const layer of frames) {
        const a = layer.getBoundingClientRect();
        if (layer.contains(menu)) { covered = false; break; }
        if (b.left >= a.right || b.right <= a.left || b.top >= a.bottom || b.bottom <= a.top) continue;
        over.set(layer, [...over.get(layer) || [], menu]);
        covered = true;
      }
      if (covered) open.add(menu);
    }
    // A menu opened from another one comes after it in the page.
    const stack = [...open], cuts = new Map();
    for (const low of stack) {
      const a = low.getBoundingClientRect();
      const above = stack.filter(menu => {
        if (menu === low || !(low.compareDocumentPosition(menu) === Node.DOCUMENT_POSITION_FOLLOWING)) return false;
        const b = menu.getBoundingClientRect();
        return b.left < a.right && b.right > a.left && b.top < a.bottom && b.bottom > a.top;
      });
      if (above.length) cuts.set(low, above);
    }
    // The button floats over the conversation, inside the layout. Where it is part
    // of what scrolls, it keeps the app's own look.
    for (const button of arrows) {
      if (button.inert || button.hasAttribute('data-yields') ||
        !button.checkVisibility({ visibilityProperty: true, opacityProperty: true })) continue;
      const b = button.getBoundingClientRect();
      const x = b.left + b.width / 2, y = b.top + b.height / 2;
      const layer = [...document.querySelectorAll('[data-autoscroll-container]')].find(n => {
        const a = n.getBoundingClientRect();
        return !n.contains(button) && x > a.left && x < a.right && y > a.top && y < a.bottom;
      });
      if (!layer) continue;
      over.set(layer, [button]);
      open.add(button);
    }
    for (const layer of [...layers.keys()]) if (!over.has(layer) && !cuts.has(layer)) release(layer);
    for (const [layer, panels] of over) blur(layer, panels);
    for (const [layer, panels] of cuts) blur(layer, panels, true);
    for (const menu of marked) if (!open.has(menu)) menu.removeAttribute('data-wh-glass');
    for (const menu of open) menu.setAttribute('data-wh-glass', '');
    marked = open;
    return [...layers.values()].map(l => l.shape).join('|');
  }
  // Follow a menu while it opens or moves, and rest once it holds still.
  function follow() {
    const now = update();
    still = now === last ? still + 1 : 0;
    last = now;
    frame = still < 20 ? requestAnimationFrame(follow) : 0;
  }
  function moved() {
    cancelAnimationFrame(frame);
    still = 0;
    follow();
  }
  const changes = new MutationObserver(moved);
  // A style starts an empty animation when the button appears, which saves
  // watching the whole page for it. The observer also reports its removal.
  const sizes = new ResizeObserver(moved);
  const seen = new IntersectionObserver(entries => {
    for (const { target } of entries) if (!target.isConnected) {
      seen.unobserve(target);
      arrows.delete(target);
    }
    moved();
  });
  // Chat's message box sits inside what scrolls. Measure where each part before it
  // has to end, at the start and at the end of the scroll range.
  const docks = new Map();
  function leave(dock) {
    docks.get(dock).stop();
    docks.delete(dock);
  }
  function settle(dock) {
    const list = dock.closest('[data-autoscroll-container]');
    if (!list) return;
    for (const old of docks.keys()) if (!old.isConnected) leave(old);
    if (docks.has(dock)) return;
    let parts = [];
    const clear = node => {
      node.removeAttribute('data-wh-fades');
      node.style.removeProperty('--wh-from');
      node.style.removeProperty('--wh-to');
    };
    const measure = () => {
      const zoom = list.currentCSSZoom || 1, top = list.getBoundingClientRect().top;
      const range = list.scrollHeight - list.clientHeight, height = dock.offsetHeight;
      const places = parts.map(n => (n.getBoundingClientRect().top - top) / zoom + list.scrollTop);
      parts.forEach((node, i) => {
        // The box's own top padding, 24px, is where the fade goes.
        const from = list.clientHeight - height + 24 - places[i];
        node.style.setProperty('--wh-from', from + 'px');
        node.style.setProperty('--wh-to', from + range + 'px');
        node.setAttribute('data-wh-fades', '');
      });
      dock.setAttribute('data-wh-dock', '');
    };
    const size = new ResizeObserver(measure);
    const gather = () => {
      const next = [...dock.parentElement?.children || []].filter(n => n !== dock && !/^(SCRIPT|STYLE)$/.test(n.tagName));
      for (const node of parts) if (!next.includes(node)) { size.unobserve(node); clear(node); }
      for (const node of next) if (!parts.includes(node)) size.observe(node);
      parts = next;
      measure();
    };
    const kids = new MutationObserver(gather);
    docks.set(dock, { stop() {
      size.disconnect();
      kids.disconnect();
      parts.forEach(clear);
      dock.removeAttribute('data-wh-dock');
    } });
    size.observe(list);
    size.observe(dock);
    kids.observe(dock.parentElement, { childList: true });
    gather();
  }
  // Pages such as Plugins paint their parts in the solid color of the page: what
  // scrolls, the bar above it, each section. Mark every part that does, so that
  // the panel behind can be the color, from edge to edge.
  const fills = new Map(), lines = new Set(), colors = new Map();
  const ink = Object.assign(document.createElement('canvas'), { width: 1, height: 1 }).getContext('2d', { willReadFrequently: true });
  // Conversations, changes, files and terminals have their own rules.
  const work = '[data-cds="UserMessage"], [data-cds="ChatComposer"], [data-chat-input-container], [data-testid="chat-column-body"], ' +
    '[data-epitaxy-transcript-region], [data-code-composer-column], .epitaxy-prompt-input, .epitaxy-diff, [data-file-viewer], .cm-editor, .xterm';
  const seeable = node => node.offsetWidth > 0 && node.checkVisibility({ visibilityProperty: true, opacityProperty: true });
  function rgba(color) {
    if (!colors.has(color)) {
      ink.clearRect(0, 0, 1, 1);
      ink.fillStyle = '#0000';
      ink.fillStyle = color;
      ink.fillRect(0, 0, 1, 1);
      colors.set(color, [...ink.getImageData(0, 0, 1, 1).data]);
    }
    return colors.get(color);
  }
  let gone = false;
  function bare() {
    if (gone) return;
    const main = document.querySelector('html[data-dframe] .dframe-root > main.dframe-content'), keep = new Set(), kept = new Set();
    if (main) {
      const swatch = document.createElement('i');
      swatch.style.display = 'none';
      main.append(swatch);
      const grounds = ['--cds-page-bg', '--cds-ground', '--df-bg-page', '--cds-surface-0', '--cds-surface-1'].map(name => {
        swatch.style.backgroundColor = 'var(' + name + ', transparent)';
        return rgba(getComputedStyle(swatch).backgroundColor);
      }).filter(ground => ground[3] > 200);
      swatch.remove();
      const solid = style => {
        const color = rgba(style.backgroundColor);
        return color[3] > 100 && grounds.some(ground => [0, 1, 2].every(i => Math.abs(ground[i] - color[i]) < 5));
      };
      const check = (node, full) => {
        const own = getComputedStyle(node), parts = new Set((fills.get(node) || '').split(' ').filter(Boolean));
        if (solid(own) && (full || own.borderRadius === '0px')) parts.add('self');
        if (full) for (const part of ['before', 'after']) {
          const style = getComputedStyle(node, '::' + part);
          if (style.content !== 'none' && solid(style)) parts.add(part);
        }
        if (parts.size) { keep.add(node); fills.set(node, [...parts].join(' ')); }
        return own;
      };
      const columns = main.querySelectorAll('.dframe-pane-col');
      for (const page of columns.length ? columns : [main]) {
        const first = page.querySelector(work);
        if (!page.offsetWidth || first && (seeable(first) || [...page.querySelectorAll(work)].some(seeable))) continue;
        const tops = [], width = page === main ? (main.querySelector(':scope > .dframe-content-inner') || main).clientWidth : page.clientWidth;
        const left = page === main ? parseFloat(getComputedStyle(main.querySelector(':scope > .dframe-content-inner') || main).paddingLeft) || 0 : 0;
        const wide = width - left - 40;
        let most = 800;
        const walk = node => {
          for (const part of node.children) {
            if (!(part instanceof HTMLElement) || part.matches('[data-approval-prompt], [role="dialog"], textarea, pre') || --most < 0) continue;
            if (part.offsetWidth < wide * 0.5) { if (getComputedStyle(part).display === 'contents') walk(part); continue; }
            const full = part.offsetWidth >= wide, own = check(part, full);
            if (full && own.position === 'sticky' && parseFloat(own.top) >= 0 && part.offsetHeight) tops.push(part);
            walk(part);
          }
        };
        walk(page);
        if (columns.length < 2) for (let node = page; node !== main; node = node.parentElement) check(node, true);
        // What scrolls under a bar that stays at the top fades out below it.
        for (const bar of tops) {
          let next = bar.nextElementSibling;
          while (next && (!next.offsetHeight || getComputedStyle(next).position === 'sticky')) next = next.nextElementSibling;
          if (!next) continue;
          veil(next);
          // The fade is the edge, so the line that comes with scrolling isn't needed.
          if (bar.querySelector('[data-orientation][data-variant="underline"]')) continue;
          for (const line of bar.querySelectorAll('*')) if (line.offsetHeight === 1 && line.offsetWidth >= wide && !line.childElementCount || lines.has(line)) kept.add(line);
        }
      }
    }
    for (const node of [...fills.keys()]) if (!keep.has(node)) { node.removeAttribute('data-wh-fill'); fills.delete(node); }
    for (const [node, parts] of fills) if (node.getAttribute('data-wh-fill') !== parts) node.setAttribute('data-wh-fill', parts);
    for (const line of lines) if (!kept.has(line)) { line.removeAttribute('data-wh-line'); lines.delete(line); }
    for (const line of kept) { line.setAttribute('data-wh-line', ''); lines.add(line); }
  }
  // A page arrives in pieces, and a bar can get its color once the page scrolls.
  let bared = 0, baring = 0, settled = 0;
  function rebare() {
    clearTimeout(settled);
    settled = setTimeout(bare, 400);
    if (baring) return;
    const wait = bared + 120 - performance.now(), run = () => { baring = 0; bared = performance.now(); bare(); };
    baring = wait > 0 ? setTimeout(run, wait) : requestAnimationFrame(run) && -1;
  }
  const parts = new MutationObserver(records => { if (records.some(r => !r.target.closest?.('[data-wh-sky], [data-wh-stage]'))) rebare(); });
  parts.observe(document.body, { childList: true, subtree: true });
  document.addEventListener('scroll', rebare, { capture: true, passive: true });
  // Where the bars that stay at the top end, and how far from there each part
  // under them starts. A style moves the edge of the fade from that.
  const under = '[data-cds-part="toolbar-ground"], .cds-page-body, [data-scrolls-under-page-header]';
  const veils = new Map();
  function measure(key) {
    const { scroller, bars, parts } = veils.get(key);
    if (!key.isConnected) return drop(key);
    let end = -Infinity;
    for (const bar of bars) {
      const { position, top } = getComputedStyle(bar), stays = position === 'sticky' && bar.offsetHeight > 0;
      bar.toggleAttribute('data-wh-veils', stays);
      if (stays) end = Math.max(end, (parseFloat(top) || 0) + bar.offsetHeight);
    }
    const start = scroller.getBoundingClientRect().top + scroller.clientTop - scroller.scrollTop;
    for (const part of parts) {
      part.toggleAttribute('data-wh-veil', end > 0);
      if (end > 0) part.style.setProperty('--wh-drop', Math.round(part.getBoundingClientRect().top - start - end) + 'px');
    }
  }
  function drop(key) {
    const { bars, parts } = veils.get(key);
    for (const part of parts) { part.removeAttribute('data-wh-veil'); part.style.removeProperty('--wh-drop'); spans.unobserve(part); }
    for (const bar of bars) { bar.removeAttribute('data-wh-veils'); spans.unobserve(bar); }
    veils.delete(key);
  }
  const again = () => { for (const key of [...veils.keys()]) measure(key); };
  const spans = new ResizeObserver(again), turns = new MutationObserver(again);
  function veil(node) {
    const page = !node.matches('[data-cds-part="toolbar-ground"]');
    let first = page ? node : null, scroller = node.parentElement;
    for (; scroller && !/auto|scroll/.test(getComputedStyle(scroller).overflowY); scroller = scroller.parentElement) {
      if (!first && getComputedStyle(scroller).position === 'sticky') first = scroller;
    }
    if (!first || !scroller) return;
    const bars = page ? [] : [first], parts = page ? [first] : [];
    if (page) for (let bar = first.previousElementSibling; bar; bar = bar.previousElementSibling) if (!bar.matches(under)) bars.push(bar);
    for (let part = first.nextElementSibling; part && parts.length < 24; part = part.nextElementSibling) {
      if (part.offsetHeight > 0 && getComputedStyle(part).position !== 'sticky') parts.push(part);
    }
    if (!bars.length || !parts.length) return;
    const old = veils.get(first);
    if (old && old.bars.length === bars.length && old.parts.length === parts.length && old.parts.every((part, n) => part === parts[n])) return;
    if (old) drop(first);
    veils.set(first, { scroller, bars, parts });
    measure(first);
    for (const part of parts) spans.observe(part);
    for (const bar of bars) { spans.observe(bar); turns.observe(bar, { attributeFilter: ['style', 'class'] }); }
  }
  function shown(event) {
    const button = event.target;
    if (event.animationName === 'wh-shown' && button.matches('[data-chat-input-conversation]')) return settle(button);
    if (event.animationName === 'wh-shown' && button.matches(under)) return veil(button);
    if (event.animationName !== 'wh-shown' || !button.matches(arrow)) return;
    if (!arrows.has(button)) {
      arrows.add(button);
      seen.observe(button);
      sizes.observe(button);
      if (button.offsetParent) sizes.observe(button.offsetParent);
      changes.observe(button, { attributes: true, attributeFilter: ['inert', 'data-yields', 'class'] });
    }
    moved();
  }
  document.addEventListener('animationstart', shown, true);
  const watched = new WeakSet();
  const hosts = new MutationObserver(watch);
  function watch() {
    const tops = [...document.body.children, ...document.getElementById('portal-root')?.children || []];
    for (const node of tops) {
      if (watched.has(node) || node === defs || /^(root|portal-root)$/.test(node.id) || /^(SCRIPT|STYLE)$/.test(node.tagName)) continue;
      watched.add(node);
      changes.observe(node, { subtree: true, childList: true, attributes: true, attributeFilter: ['style', 'hidden', 'data-open', 'data-side'] });
    }
    moved();
  }
  hosts.observe(document.body, { childList: true });
  const portals = document.getElementById('portal-root');
  if (portals) hosts.observe(portals, { childList: true });
  addEventListener('resize', moved);
  globalThis.whMenus = { stop() {
    cancelAnimationFrame(frame);
    changes.disconnect();
    hosts.disconnect();
    seen.disconnect();
    sizes.disconnect();
    document.removeEventListener('animationstart', shown, true);
    removeEventListener('resize', moved);
    for (const dock of [...docks.keys()]) leave(dock);
    for (const layer of [...layers.keys()]) release(layer);
    for (const menu of marked) menu.removeAttribute('data-wh-glass');
    parts.disconnect();
    document.removeEventListener('scroll', rebare, true);
    gone = true;
    clearTimeout(settled);
    clearTimeout(baring);
    for (const node of fills.keys()) node.removeAttribute('data-wh-fill');
    for (const line of lines) line.removeAttribute('data-wh-line');
    for (const key of [...veils.keys()]) drop(key);
    spans.disconnect();
    turns.disconnect();
    defs.remove();
    delete globalThis.whMenus;
  } };
  watch();
  // Pages that were open before this ran.
  for (const node of document.querySelectorAll('.dframe-content-inner :is(' + under + ')')) veil(node);
  rebare();
})`;
  // Scrollbars. Marks what scrolls, except where the app hides the scrollbar, and
  // notes when one is in use. 1 hides idle thumbs, 2 makes them larger, 3 is both.
  // Switching from Code to Chat plays a short scene over the title.
  const scene = `(speed => {
  globalThis.whScene?.stop();
  if (!speed || !document.body) return;
  let end = null;
  // Each gets a turn before one comes back.
  const turns = { away: [], come: [] };
  const acts = { away: ['push', 'dozer', 'eat', 'bounce', 'erase'], come: ['write', 'plain', 'write'] };
  function turn(kind) {
    if (!turns[kind].length) turns[kind] = kind === 'come' ? [...acts.come].reverse() : shuffle(acts.away);
    return turns[kind].pop();
  }
  // His poses at the laptop. Each block is a color, then x, y, width and height.
  const typist = [
    'c69gcc2b44cmf33cmi21c6l23cal23cgl23ckl23did22d8e31',
    'c68gccma44c2d44cme31cmf21c6k24cak24cgk24ckk24d8a22dia22gn522gp622gr733gn941',
    'cm744c68gcc2d44c6k24cak24cgk24ckk24d8a22dia22gs116gn651',
    'c68gcc2c44cmd27coe11coh23c6k24cak24cgk24ckk24d8b22dib22gwb24gvc14gyc12gud14gof62gwf11',
    'c68gcc2d44cmh44c6k24cak24cgk24ckk24d8b22dib22gyi12gxj12gwk12gvl12gum12gpn51',
    'c68gcc2b44cmc44c6k24cak24cgk24ckk24d8b22dib22gyk21gwl21gum21gpn61',
    'ca44gck446c961eco614c772hce76dcka3acbk24chk24clk24s772ds7k14dab22dkb22gyh12gxi12gwj12gvk12gul12gpm51',
    'c89gbcoa17cpb26crc15coi45c8k23cck23cik23cmk23c7m12cbm12chm12clm12c8n11ccn11cin11cmn11s894bsoa17spe13sqf12srg11s8k23s7m12s8n11dec23dmc23gyi12gxj12gwk12gvl12gum12gpn51',
    'c8agbcog35crh14c8l22ccl22cil22cml22c7m12cbm12chm12clm12c8n11ccn11cin11cmn11s8a4bsrh14sok31s8l22s7m12s8n11ded22dmd22gyh12gxi12gwj12gvk12gul12gpm51',
    'c8agbcof34cok43c8l22ccl22cil22cml22c7m12cbm12chm12clm12c8n11ccn11cin11cmn11s8a4bsok43s8l22s7m12s8n11ded22dmd22gyi12gxj12gwk12gvl12gum12gpn51',
    'c8agbcof45cok32c8l22ccl22cil22cml22c7m12cbm12chm12clm12c8n11ccn11cin11cmn11s8a4bsof42srh13s8l22s7m12s8n11ded22dmd22gyi12gxj12gwk12gvl12gum12gpn51',
    'c79gbcna1dcob26cqc15coh16cpi25c8k23cck23cik23clk21crk13cml13c7m12cbm12chm12clm12c8n11ccn11cin11s794bsna17soe13spf12sqg11s8k23s7m12s8n11ddc23dlc23gxe12gwf12gvg12guh12gti12grj21',
    'c68gcc4d24cmd25coe14cpf13cqg22cmi11c6k24cak24cgk24ckk24s6825s8c21s9d15s6h31s6i26dab22dkb22god21gpe21gqf31gsg23gni51',
    'c69gcc2b44cmg33cmj21c6l23cal23cgl23ckl23d8d22did22',
  ];
  function play(sidebar, kind) {
    end?.();
    quit();
    const body = sidebar.querySelector(':scope > .dframe-sidebar-body'), root = sidebar.closest('.dframe-root');
    if (!body || !root || root.hasAttribute('data-collapsed') || matchMedia('(prefers-reduced-motion: reduce)').matches) return;
    if (getComputedStyle(body, '::after').content === 'none') return;
    const box = body.getBoundingClientRect(), own = getComputedStyle(body);
    const left = parseFloat(own.paddingLeft), top = parseFloat(own.paddingTop);
    if (box.width < 120) return;
    const act = turn(kind);
    if (act === 'plain') return;
    const make = (tag, parent, text) => {
      const node = document.createElement(tag);
      if (text) node.textContent = text;
      parent.append(node);
      return node;
    };
    const stage = document.createElement('div');
    stage.setAttribute('data-wh-stage', '');
    stage.setAttribute('aria-hidden', 'true');
    const words = make('p', stage);
    make('span', words, 'Claude ');
    const letters = [...'Code'].map(letter => make('span', words, letter));
    const line = make('span', words), burst = make('b', make('i', stage)), sky = make('canvas', stage), pen = sky.getContext('2d');
    line.style.cssText = 'width:0;height:0';
    document.documentElement.append(stage);
    const em = parseFloat(getComputedStyle(stage).fontSize), unit = em * 0.0446, wide = box.width - left;
    // Room above the title to jump in.
    const head = Math.round(Math.min(em * 1.2, box.top + top)), high = head + em * 1.5, ratio = devicePixelRatio;
    Object.assign(stage.style, { left: box.left + left + 'px', top: box.top + top - head + 'px', width: wide + 'px', height: high + 'px' });
    stage.style.setProperty('--wh-head', head + 'px');
    sky.width = wide * ratio;
    sky.height = high * ratio;
    Object.assign(sky.style, { width: wide + 'px', height: high + 'px' });
    document.documentElement.setAttribute('data-wh-acting', '');
    const base = line.getBoundingClientRect().bottom - stage.getBoundingClientRect().top, feet = head + 2 + em * 0.986, seatX = 7 + em / 2, off = wide + em * 1.4;
    const spots = letters.map(n => ({ x: n.offsetLeft, w: n.offsetWidth, mid: n.offsetLeft + n.offsetWidth / 2 }));
    letters.forEach(n => { n.style.transformOrigin = '50% ' + (base - n.offsetTop) + 'px'; });
    const part = (t, from, to) => clamp((t - from) / (to - from), 0, 1), slow = n => n * n, hop = n => 4 * n * (1 - n);
    const set = (n, x, y, spin, tall, shown) => {
      letters[n].style.transform = 'translate(' + x + 'px,' + y + 'px) rotate(' + spin + 'deg) scaleY(' + tall + ')';
      letters[n].style.opacity = shown;
    };
    const draw = (x, y, spin, paint, fat = 1, tall = 1) => {
      pen.save();
      pen.translate(x, y);
      pen.rotate(spin * Math.PI / 180);
      pen.scale(unit * fat, unit * tall);
      blocks(pen, paint);
      pen.restore();
    };
    const step = t => Math.floor(t / 100) % 2, sway = t => [0, 4, 0, -4][Math.floor(t / 100) % 4];
    const walk = (t, x, mood = 'walk', spin = sway(t)) => draw(x, feet - step(t) * em * 0.05, spin, put => figure(put, mood, step(t)));
    // Letters in front of what pushes them pile up.
    const shove = (edge, loose) => letters.forEach((_, n) => {
      const { x, w } = spots[n], to = Math.max(x, edge), moved = to - x;
      set(n, moved, 0, loose && moved ? Math.min(1, moved / em) * [-9, 12, -14, 8][n] : 0, 1, 1);
      edge = to + w * (loose ? 0.72 : 1);
    });
    // Gets his laptop out, types on it and puts it away, as on the new chat page.
    const exact = n => Math.round(n * ratio) / ratio, deskX = Math.min(seatX, 13 * unit + 1);
    const laptop = (t, from, start, shut, x) => {
      const n = t < from ? 0 : t < start ? Math.min(7, Math.floor((t - from) / (start - from) * 8)) : t < shut ? 8 + Math.floor((t - start) / 83.5) % 3 : 11 + Math.min(2, Math.floor((t - shut) / 110));
      // Once he has turned, he pulls it closer, clear of the title.
      draw(exact(x - (n > 5 && n < 12 ? 4 * unit : 0)), exact(feet), 0, put => {
        for (const [, color, a, b, w, h] of typist[n].matchAll(/(.)(.)(.)(.)(.)/g)) put({ c: clay, s: '#be684d', d: dark, g: steel }[color], parseInt(a, 36) - 14, parseInt(b, 36) - 24, parseInt(w, 36), parseInt(h, 36));
      });
    };
    // The title's own cursor, standing on the line.
    const shown = getComputedStyle(body, '::after'), [thick, tall] = shown.backgroundSize.split(' ').map(parseFloat), stands = exact(tall);
    const caret = (t, x) => {
      if (shown.backgroundImage === 'none' || Math.floor(t / 130) % 4 === 3) return;
      pen.fillStyle = clay;
      pen.fillRect(exact(x + em * 0.1), exact(base) - stands, thick, stands);
    };
    const crumbs = [];
    // Draws the act at a time in ms. Once he is gone, the logo comes back.
    const shows = {
      push: [1860, t => {
        const meet = spots[0].x - 11 * unit, gone = off - seatX;
        const x = t < 780 ? mix(seatX, meet, part(t, 0, 780)) : meet + slow(part(t, 910, 1860)) * gone;
        walk(t, x, 'walk', t < 780 ? sway(t) : 0);
        shove(x + 11 * unit, false);
      }],
      dozer: [2150, t => {
        const x = t < 500 ? mix(-em * 1.6, seatX, smooth(part(t, 0, 500))) : mix(seatX, off + em, slow(part(t, 900, 2150)) * 0.6 + part(t, 900, 2150) * 0.4);
        const up = part(t, 450, 800), shake = t > 850 ? step(t * 1.6) * 0.6 : 0;
        if (t > 850 && Math.random() < 0.2) crumbs.push({ x: x - 5 * unit, y: feet - 24 * unit, dx: -0.02, dy: -0.04, color: steel, t });
        const rider = () => draw(up < 1 ? seatX : x - 3 * unit, feet - (up ? mix(0, 11, up) + hop(up) * 8 : 0) * unit - shake, 0, put => figure(put, up < 1 ? 'wide' : 'happy', 0, up > 0 && up < 1));
        if (up >= 1) rider();
        draw(x, feet - shake, 0, put => {
          put(iron, 7, -20, 2, 8);
          put(gold, -13, -11, 24, 7);
          put('#d99b2b', -13, -6, 24, 2);
          put(iron, -15, -5, 28, 6);
          for (let n = 0; n < 4; n++) put(steel, -13 + n * 7 + step(t * 2), -4, 3, 3);
          put(iron, 11, -6, 5, 2);
          put(steel, 16, -14, 2, 15);
          put(steel, 18, -1, 2, 2);
        });
        if (up < 1) rider();
        shove(x + 18 * unit, true);
      }],
      eat: [2500, t => {
        const first = 620, each = 250, at = n => spots[n].mid - em * 0.1, now = (t - first) / each;
        const n = clamp(Math.floor(now), 0, 3), last = first + each * 4;
        const x = t < first ? mix(seatX, at(0), smooth(part(t, 0, first))) : t < last ? mix(at(n), at(Math.min(3, n + 1)), smooth(part(now - n, 0.55, 1))) : mix(at(3), off, slow(part(t, last + 420, 2500)));
        const bite = now >= 0 && now < 4 ? now - n : 1, full = part(t, first, last), burp = part(t, last + 100, last + 320);
        letters.forEach((_, k) => {
          const taken = k < n || t >= last ? 1 : k === n && now >= 0 ? part(bite, 0.15, 0.45) : 0;
          set(k, (at(k) - spots[k].mid) * taken, -em * 0.15 * taken, taken * 40, 1 - taken, taken < 1 ? 1 : 0);
        });
        if (bite > 0.3 && bite < 0.5 && Math.random() < 0.3) for (const way of [-1, 1]) crumbs.push({ x: x + way * em * 0.5, y: feet - em * 0.3, dx: way * (0.03 + Math.random() * 0.05), dy: -0.07, color: getComputedStyle(words).color, t });
        const moves = t < first || t > last + 420, jaw = t < first - 120 ? 0 : t < last ? Math.abs(Math.cos(bite * Math.PI)) * 4 : hop(burp) * 4;
        draw(x, feet - (moves ? step(t) * em * 0.05 : 0), moves ? sway(t) * 0.6 : 0, put => {
          figure(put, t > last ? 'happy' : moves ? 'walk' : 'open', step(t));
          if (jaw > 0.6) { put(dark, -3, -9.5, 6, jaw); put(rust, -1.5, -10.5 + jaw, 3, 1); }
        }, 1 + full * 0.16, 1 - hop(burp) * 0.08);
      }],
      bounce: [2350, t => {
        // Like a certain desk lamp: from letter to letter, until each one is flat.
        const start = 260, leap = 440, each = 330, lands = [0, 1, 2, 3].map(n => start + leap + each * n);
        const tall = [0.68, 0.5, 0.72, 0.5].map(n => n * em), last = lands[3] + each;
        const flat = n => t < lands[n] ? 1 : mix(1, 0.1, part(t, lands[n], lands[n] + 110));
        letters.forEach((_, n) => set(n, 0, 0, 0, flat(n), 1 - part(t, lands[n] + each * 0.8, lands[n] + each * 1.5)));
        let x = seatX, y = feet, squash = 1;
        if (t < start) squash = 1 - 0.28 * Math.sin(part(t, 60, start) * Math.PI * 0.75);
        else if (t < lands[0]) {
          const n = part(t, start, lands[0]);
          x = mix(seatX, spots[0].mid, n);
          y = mix(feet, base - tall[0], n) - hop(n) * em * 0.8;
        } else if (t < last) {
          const n = Math.min(3, Math.floor((t - lands[0]) / each)), k = (t - lands[n]) / each;
          if (k < 0.36 || n === 3 && k < 0.45) { x = spots[n].mid; y = base - tall[n] * flat(n); squash = 1 - 0.3 * Math.sin(part(k, 0, 0.36) * Math.PI); }
          else if (n < 3) { const m = part(k, 0.36, 1); x = mix(spots[n].mid, spots[n + 1].mid, m); y = mix(base - tall[n] * 0.1, base - tall[n + 1], m) - hop(m) * em * 0.55; }
          else { x = spots[3].mid; y = base; }
        } else {
          const gone = (t - last) / 300, m = gone % 1;
          x = mix(spots[3].mid, off, part(t, last, 2350));
          y = feet - hop(m) * em * 0.55;
          squash = m < 0.12 || m > 0.9 ? 0.85 : 1;
        }
        draw(x, y, 0, put => figure(put, squash < 0.9 ? 'shut' : 'open', 0), 2 - squash, squash);
      }],
      erase: [2900, t => {
        const start = 1080, each = 167, n = clamp(Math.floor((t - start) / each) + 1, 0, 4), last = start + each * 4, shut = last + 80;
        letters.forEach((_, k) => set(k, 0, 0, 0, 1, k < 4 - n ? 1 : 0));
        if (t > 700 && t < shut + 200) caret(t, n === 4 ? spots[0].x : spots[3 - n].x + spots[3 - n].w);
        if (t < shut + 340) laptop(t, 250, start, shut, mix(seatX, deskX, smooth(part(t, 0, 250))));
        else walk(t, mix(deskX, -em * 1.2, slow(part(t, shut + 340, 2900))));
      }],
      // To the Code tab: he gets out his laptop, and types it.
      write: [2900, t => {
        const start = 1440, each = 167, n = clamp(Math.floor((t - start) / each) + 1, 0, 4), last = start + each * 4, shut = last + 160;
        letters.forEach((_, k) => set(k, 0, 0, 0, 1, k < n ? 1 : 0));
        if (t > 1000 && t < shut + 200) caret(t, n ? spots[n - 1].x + spots[n - 1].w : spots[0].x);
        if (t < 600) walk(t, mix(-em * 1.2, deskX, smooth(part(t, 180, 600))));
        else if (t < shut + 340) laptop(t, 610, start, shut, deskX);
        else draw(mix(deskX, seatX, smooth(part(t, shut + 340, shut + 540))), feet, 0, put => figure(put, t < 2780 ? 'happy' : 'open', 0));
      }],
    };
    const [gone, show] = shows[act], total = kind === 'away' ? gone + 1100 : gone;
    let time = 0, last = performance.now(), frame = 0;
    const paint = now => {
      frame = requestAnimationFrame(paint);
      const passed = Math.min(50, now - last) * speed / 100;
      last = now;
      time += passed;
      if (time >= total) return done();
      pen.setTransform(ratio, 0, 0, ratio, 0, 0);
      pen.clearRect(0, 0, wide, high);
      if (time < gone) show(time);
      else for (const letter of letters) letter.style.opacity = 0;
      for (const crumb of crumbs) {
        const age = time - crumb.t;
        if (age > 420) continue;
        pen.globalAlpha = 1 - age / 420;
        pen.fillStyle = crumb.color;
        pen.fillRect(crumb.x + crumb.dx * age, crumb.y + crumb.dy * age + age * age * 0.00025, unit * 2, unit * 2);
      }
      pen.globalAlpha = 1;
      // The logo blooms a moment after he has left, and folds up before he comes.
      const n = kind === 'away' ? part(time, gone + 250, total) : 1 - part(time, 0, 260), open = kind === 'away' ? 1 - (1 - n) ** 3 : smooth(n);
      burst.style.transform = 'scale(' + open + ') rotate(' + (open - 1) * 70 + 'deg)';
    };
    const done = end = () => {
      if (end === done) end = null;
      cancelAnimationFrame(frame);
      stage.remove();
      if (!end) document.documentElement.removeAttribute('data-wh-acting');
      seat();
    };
    paint(last);
  }
  // Clawd can be picked up from the Code tab's title. Let go, and he finds his
  // own way back up. Drawn in blocks, as he is elsewhere in the app.
  const clay = '#d97757', dark = '#141413', rust = '#c6613f', sand = '#ebdbbc', steel = '#8b8b8b', iron = '#5f5e5a', gold = '#f2b84b', fire = '#e8743b', paper = '#faf9f5';
  const ways = ['jetpack', 'rocket', 'balloons', 'propeller', 'saucer', 'leaps', 'plane'];
  // How steep the way home has to be, from 0 for level to 1 for straight up.
  const climbs = { rocket: [0.6, 1], balloons: [0.6, 1], leaps: [0.4, 1], plane: [-1, 0.6] };
  let toy = null, bag = [], stop = false;
  // Blocks of one color are filled as one shape, so that no seams show in between.
  function blocks(pen, paint) {
    let shape = null, last = '';
    const fill = () => { if (shape) { pen.fillStyle = last; pen.fill(shape); } };
    paint((color, x, y, w, h) => {
      if (color !== last) { fill(); shape = new Path2D(); last = color; }
      shape.rect(x, y, w, h);
    });
    fill();
  }
  const shuffle = list => list.map(item => [Math.random(), item]).sort((a, b) => a[0] - b[0]).map(pair => pair[1]);
  const mix = (a, b, n) => a + (b - a) * n, clamp = (n, a, b) => Math.min(b, Math.max(a, n));
  const smooth = n => n * n * (3 - 2 * n);
  function home() {
    const body = document.querySelector('.dframe-root:not([data-collapsed]) aside.dframe-sidebar[data-code-list] > .dframe-sidebar-body');
    if (!body || getComputedStyle(body, '::before').content === 'none') return null;
    const b = body.getBoundingClientRect(), own = getComputedStyle(body), em = parseFloat(getComputedStyle(body, '::before').fontSize);
    const left = b.left + parseFloat(own.paddingLeft) + 7, top = b.top + parseFloat(own.paddingTop) + 2 + em * 0.1;
    return { body, em, left, top, x: left + em / 2, y: top + em * 0.886 };
  }
  const grip = document.createElement('div');
  grip.setAttribute('data-wh-grip', '');
  grip.setAttribute('aria-hidden', 'true');
  grip.style.display = 'none';
  document.documentElement.append(grip);
  let held = null;
  const sizes = new ResizeObserver(() => seat());
  function seat() {
    putLine();
    if (toy) return;
    const base = end ? null : home();
    grip.style.display = base ? '' : 'none';
    if (base) Object.assign(grip.style, { left: base.left - 2 + 'px', top: base.top - 2 + 'px', width: base.em + 4 + 'px', height: base.em + 4 + 'px' });
  }
  const seated = event => { if (event.animationName === 'wh-seat') seat(); };
  addEventListener('animationstart', seated, true);
  function figure(put, mood, step, arms) {
    // The same measures as the logo, so he can settle into it unnoticed.
    const lift = arms ? [-14, -18][step] : -12.98;
    put(clay, -9, -17.31, 18, 12.98);
    put(clay, -10.99, lift, 3, 4.33);
    put(clay, 7.99, lift, 3, 4.33);
    const legs = mood === 'walk' || arms ? step ? [3.4, 5, 3.4, 5] : [5, 3.4, 5, 3.4] : [4.33, 4.33, 4.33, 4.33];
    [-9, -5, 3, 7].forEach((x, n) => put(clay, x, -5, 2, legs[n] + 0.67));
    for (const x of [-7, 5]) {
      if (mood === 'shut') put(dark, x, -11.5, 2, 1);
      else if (mood === 'happy') { put(dark, x - 1, -11.8, 1, 1); put(dark, x, -12.8, 2, 1); put(dark, x + 2, -11.8, 1, 1); }
      else put(dark, x, mood === 'wide' ? -14 : -12.98, 2, mood === 'wide' ? 3.2 : 2.17);
    }
  }
  function flame(put, x, y, long, beat) {
    put(gold, x, y, 2, long);
    put(fire, x + beat, y, 1, long + 1);
    put(fire, x - 1 + beat * 2, y + long - 1, 1, 2);
  }
  function rocket(put, burn, beat, seat) {
    [[2, -42], [4, -40], [6, -38], [8, -35]].forEach(([w, y], n) => put(rust, -w, y, w * 2, n === 3 ? 4 : 3));
    put(paper, -9, -31, 18, 31);
    put(sand, 5, -31, 4, 31);
    put(rust, -13, -8, 4, 11);
    put(rust, 9, -8, 4, 11);
    put(iron, -6, 0, 12, 2);
    put(iron, -7, -27, 14, 12);
    put(seat ? clay : '#b9d3dd', -6, -26, 12, 10);
    if (seat) { put(dark, -4, -23, 2, 3); put(dark, 2, -23, 2, 3); }
    if (burn) for (const x of [-5, -1, 3]) flame(put, x, 2, 5 + beat * 3 + (x === -1 ? 4 : 0), beat);
  }
  function balloon(put, x, y, color) {
    [[4, 0], [6, 1], [7, 3], [7, 8], [6, 11], [4, 13]].forEach(([w, at], n) => put(color, x - w, y + at, w * 2, n === 2 ? 5 : n === 3 ? 3 : 2));
    put(color, x - 1, y + 15, 2, 2);
    put('#ffffff88', x - 4, y + 3, 2, 3);
    const ties = 8;
    for (let n = 0; n <= ties; n++) put(steel, Math.round(mix(x, 0, n / ties)), Math.round(mix(y + 17, -17, n / ties)), 1, 2);
  }
  function saucer(put, beat, beam) {
    if (beam) for (let n = 0; n < 10; n++) put(n % 2 === beat ? '#f2b84b38' : '#f2b84b22', -7 - n, -38 + n * 4, 14 + n * 2, 4);
    put('#b9d3ddcc', -7, -56, 14, 8);
    put('#b9d3ddcc', -5, -58, 10, 2);
    put(steel, -16, -48, 32, 4);
    put(iron, -20, -45, 40, 4);
    put(steel, -13, -41, 26, 2);
    for (let n = 0; n < 5; n++) put(n % 2 === beat ? gold : fire, -17 + n * 8, -44, 2, 2);
  }
  function plane(put, beat, rider) {
    put(clay, -22, -19, 5, 9);
    put(paper, -20, -13, 34, 9);
    put(sand, -20, -6, 34, 2);
    put(rust, 14, -13, 4, 8);
    put(rust, -24, -12, 8, 2);
    if (rider) { put('#b9d3dd', 6, -17, 2, 4); rider(); put(paper, -10, -13, 18, 3); }
    put(rust, -9, -8, 16, 3);
    put(iron, -6, -4, 2, 3);
    put(iron, 6, -4, 2, 3);
    put(iron, -7, -2, 4, 2);
    put(iron, 5, -2, 4, 2);
    put(iron, 18, -10, 2, 2);
    put(steel, 20, beat ? -17 : -11, 1, beat ? 16 : 4);
  }
  // Each way up: how long it takes to get ready, its speed, and what to draw.
  const gear = {
    jetpack: { ready: 0.35, pace: 330, least: 0.9, most: 2.2 },
    rocket: { ready: 0.9, pace: 420, least: 0.9, most: 1.9 },
    balloons: { ready: 0.5, pace: 170, least: 1.8, most: 4 },
    propeller: { ready: 0.5, pace: 260, least: 1.5, most: 2.8 },
    saucer: { ready: 1.1, pace: 260, least: 1.2, most: 2.6 },
    plane: { ready: 0.5, pace: 300, least: 1.3, most: 2.8 },
    leaps: { ready: 0.2, pace: 380, least: 0.9, most: 2 },
    hop: { ready: 0, pace: 300, least: 0.35, most: 0.5 },
  };
  // The Clawd that sits on the new chat page, if he is there and at home.
  function resident() {
    // By name, or else by the size his animations are drawn at.
    const root = document.querySelector('[data-page-clawd="resident"], [data-testid="start-card-clawd"]') || document.querySelector('main svg[viewBox="0 0 2750 1850"]')?.parentElement?.parentElement;
    const box = root && [...root.querySelectorAll('*')].find(n => {
      const b = n.getBoundingClientRect();
      return b.width > 40 && b.width < 160 && Math.abs(b.width - b.height) < 2 && getComputedStyle(n).visibility !== 'hidden';
    });
    if (!box) return null;
    // He is drawn on a grid of 55, with his feet 9 above its edge.
    const b = box.getBoundingClientRect(), unit = b.height / 55;
    return { root, unit, x: b.left + b.width / 2, y: b.bottom - unit * 9 };
  }
  // What two Clawds do when they meet. Each gives their places after some
  // seconds, the visitor's first: he starts on the right, the other one at 0.
  const pose = { x: 0, y: 0, spin: 0, mood: 'happy', step: 0, arms: false, tall: 1 };
  const meets = {
    shake: [2, t => {
      const in2 = smooth(clamp(t / 0.35, 0, 1)), bob = t > 0.45 && t < 1.7 ? Math.sin(t * 22) : 0;
      return [{ x: mix(26, 13.5, in2), y: -Math.max(0, bob) }, { x: -13.5 * in2, y: -Math.max(0, -bob) }, t > 0.35 && t < 1.8 && (put => { put(clay, -4, -11 + bob * 2, 8, 3); put('#c6613f', -0.5, -11 + bob * 2, 1, 3); })];
    }],
    dance: [3, t => {
      const beat = Math.floor(t * 5) % 2, ring = t < 1 ? 0 : t < 2.2 ? smooth((t - 1) / 1.2) * Math.PI * 2 : 0, wide = mix(26, 14, smooth(clamp(t / 0.3, 0, 1)));
      const up = -Math.abs(Math.sin(t * Math.PI * 5)) * 4, lean = (beat ? 9 : -9);
      const note = put => [[-24, 0], [3, 0.5], [22, 0.25]].forEach(([x, late]) => { const n = (t * 0.8 + late) % 1; put(gold, x, -24 - n * 16, 3, 2); put(gold, x + 2, -30 - n * 16, 1, 7); });
      return [{ x: Math.cos(ring) * wide, y: up, spin: lean, step: beat, arms: true }, { x: -Math.cos(ring) * (wide - 26 + 12 + (26 - wide) * 1) * clamp(t / 0.3, 0, 1), y: up, spin: -lean, step: 1 - beat, arms: true }, note];
    }],
    leapfrog: [2.5, t => {
      const one = clamp(t / 0.7, 0, 1), two = clamp((t - 0.85) / 0.7, 0, 1), three = clamp((t - 1.7) / 0.7, 0, 1), arc = n => -4 * n * (1 - n) * 30;
      const duck = (n, on) => on && n > 0.2 && n < 0.8 ? 0.7 : 1;
      return [
        { x: 26 - 50 * one + 24 * two + 26 * three, y: arc(one) + arc(three), spin: 0, arms: one > 0 && one < 1 || three > 0 && three < 1, tall: duck(two, true) },
        { x: -26 * two + 0 * three, y: arc(two), spin: 0, arms: two > 0 && two < 1, tall: Math.min(duck(one, true), duck(three, true)) }];
    }],
    stack: [2.6, t => {
      const up = clamp(t / 0.5, 0, 1), down = clamp((t - 2.1) / 0.45, 0, 1), on = up === 1 && !down, sway = on ? Math.sin(t * 7) * 7 : 0;
      const give = up === 1 && t < 0.7 ? 0.8 : 1;
      return [{ x: mix(26, 0, up) + 26 * down + sway * 0.5, y: mix(0, -17.3 * give, up) * (1 - down) - 4 * 12 * (up * (1 - up) + down * (1 - down)), spin: sway, arms: on || up < 1, step: Math.floor(t * 8) % 2 },
        { x: 0, y: 0, spin: 0, tall: give, mood: on ? 'wide' : 'happy' }];
    }],
    piggyback: [3, t => {
      const up = clamp(t / 0.45, 0, 1), down = clamp((t - 2.5) / 0.45, 0, 1), ride = clamp((t - 0.55) / 1.85, 0, 1), runs = ride > 0 && ride < 1;
      const x = Math.sin(ride * Math.PI * 2) * 34, step = Math.floor(t * 12) % 2, lean = runs ? Math.cos(ride * Math.PI * 2) * 7 : 0;
      return [{ x: mix(26, x, up) + 26 * down, y: mix(0, -11, up) * (1 - down) - 4 * 10 * (up * (1 - up) + down * (1 - down)) - (runs ? step : 0), spin: lean, arms: runs, step, behind: true },
        { x, y: runs ? -step : 0, spin: lean, mood: runs ? 'walk' : 'happy', step }];
    }],
    swords: [3.3, t => {
      const ready = smooth(clamp(t / 0.35, 0, 1)), duel = t > 0.5 && t < 2.2, beat = Math.floor((t - 0.5) / 0.28), n = ((t - 0.5) / 0.28) % 1;
      const lunge = duel ? Math.sin(n * Math.PI) * 7 : 0, mine = duel && beat % 2 === 0, hit = duel && n > 0.35 && n < 0.65;
      // The visitor loses, politely, and is helped up.
      const fall = clamp((t - 2.2) / 0.25, 0, 1) - clamp((t - 2.85) / 0.3, 0, 1), armed = t > 0.3 && t < 2.8;
      const a = 22 - (mine ? lunge : -lunge * 0.4) + (1 - ready) * 4, b = -22 * ready + (duel && !mine ? lunge : mine ? -lunge * 0.4 : 0);
      const sword = (put, x, way, high) => { put(gold, x + way * 11 - 1, -12 + high, 2, 5); for (let k = 0; k < 8; k++) put(k === 7 ? paper : steel, x + way * (13 + k * 2) - 1, -11 + high - Math.round(k * 0.4), 2, 1.6); };
      return [{ x: a + fall * 4, y: 0, spin: fall * 80, mood: fall > 0.5 ? 'shut' : t < 2.2 ? 'open' : 'happy', step: beat % 2 }, { x: b, y: 0, mood: t < 2.2 ? 'open' : 'happy', step: beat % 2 },
        armed && (put => {
          if (t < 2.2) sword(put, a, -1, mine ? -2 : 1);
          sword(put, b, 1, t > 2.2 ? -5 : mine ? 1 : -2);
          if (hit) for (const [x, y] of [[-2, -15], [3, -17], [-5, -11], [5, -10], [0, -20]]) put(n > 0.5 ? gold : paper, (a + b) / 2 + x, y, 2, 2);
        })];
    }],
    swap: [1.5, t => {
      const bow = Math.sin(clamp(t / 0.6, 0, 1) * Math.PI), go = smooth(clamp((t - 0.65) / 0.8, 0, 1)), step = Math.floor(t * 10) % 2;
      return [{ x: 26 - 26 * go, y: -Math.sin(go * Math.PI) * 14, spin: -bow * 16, mood: bow > 0.6 ? 'shut' : go ? 'walk' : 'happy', step }, { x: 26 * go, y: 0, spin: bow * 16, mood: bow > 0.6 ? 'shut' : go ? 'walk' : 'happy', step }];
    }],
  };
  let dates = [];
  function meet(mate) {
    if (!dates.length) dates = shuffle(Object.keys(meets));
    const act = dates.pop();
    toy.way = 'meet';
    toy.time = 0;
    toy.mate = { ...mate, act, side: toy.at.x < mate.x ? -1 : 1, from: { ...toy.at }, trade: act === 'swap' || act !== 'swords' && Math.random() < 0.4 };
    mate.root.setAttribute('data-wh-mate', '');
  }
  function separate() {
    toy?.mate?.root.removeAttribute('data-wh-mate');
    if (toy) toy.mate = null;
  }
  // Draws both, and returns where the one who leaves is once they are done.
  function together(draw, grown) {
    const { act, side, from, trade, x, y, unit } = toy.mate, [long, show] = meets[act], come = 0.4, time = toy.time;
    const near = smooth(clamp(time / come, 0, 1)), t = clamp(time - come, 0, long), bye = clamp((time - come - long) / 0.4, 0, 1);
    const [mine, his, extra] = show(t), a = { ...pose, ...mine }, b = { ...pose, ...his };
    // Whoever stays ends up at the desk, and the other one beside it.
    const settle = (who, to) => {
      who.y = mix(who.y, 0, bye) - Math.sin(bye * Math.PI) * (Math.abs(who.x - to) > 2 ? 8 : 0);
      who.x = mix(who.x, to, bye);
      who.spin *= 1 - bye;
    };
    if (bye) { settle(a, trade ? 0 : 26); settle(b, trade ? 26 : 0); }
    const spot = who => ({ x: x + side * who.x * unit, y: y + who.y * unit });
    const one = who => {
      let at = spot(who);
      if (who === a && near < 1) at = { x: mix(from.x, at.x, near), y: mix(from.y, at.y, near) - Math.sin(near * Math.PI) * 18 };
      draw(at.x, at.y, side * who.spin, who === a ? mix(1, grown, near) : grown, put => figure(put, who.mood, who.step, who.arms), who.tall);
      return at;
    };
    const order = a.behind ? [a, b] : [b, a], at = new Map(order.map(who => [who, one(who)]));
    if (extra && !bye && near === 1) draw(x, y, 0, grown, put => extra(side < 0 ? (color, p, q, w, h) => put(color, -p - w, q, w, h) : put));
    toy.at = at.get(bye && trade ? b : a);
    return bye === 1;
  }
  function begin(at, hold) {
    const sky = document.createElement('canvas');
    sky.setAttribute('data-wh-sky', '');
    sky.setAttribute('aria-hidden', 'true');
    const ratio = devicePixelRatio;
    sky.width = innerWidth * ratio;
    sky.height = innerHeight * ratio;
    document.documentElement.append(sky);
    document.documentElement.setAttribute('data-wh-away', '');
    toy = { sky, pen: sky.getContext('2d'), ratio, at, hold, way: null, puffs: [], lean: 0, spin: 0, speed: 0, last: performance.now(), time: 0 };
    toy.frame = requestAnimationFrame(tick);
  }
  function finish() {
    if (!toy) return;
    separate();
    cancelAnimationFrame(toy.frame);
    toy.sky.remove();
    toy = null;
    for (const name of ['data-wh-away', 'data-wh-held']) document.documentElement.removeAttribute(name);
    seat();
  }
  function release() {
    const base = home();
    toy.hold = null;
    document.documentElement.removeAttribute('data-wh-held');
    if (!base || matchMedia('(prefers-reduced-motion: reduce)').matches) return finish();
    // Set down beside the other Clawd, he stays a while first.
    const mate = resident();
    if (mate && Math.abs(mate.x - toy.at.x) < mate.unit * 60 && Math.abs(mate.y - toy.at.y) < mate.unit * 45) return meet(mate);
    depart(base, 1);
  }
  function depart(base, grown) {
    toy.grown = grown;
    const far = Math.hypot(base.x - toy.at.x, base.y - toy.at.y);
    const steep = (toy.at.y - base.y) / Math.max(1, far);
    // Every way that suits the trip gets a turn before one comes back.
    const suits = way => way !== toy.before && (!climbs[way] || steep >= climbs[way][0] && steep <= climbs[way][1]);
    let next = bag.findLastIndex(suits);
    if (next < 0) { bag = shuffle(ways); next = bag.findLastIndex(suits); }
    toy.way = toy.before = far < base.em * 2 ? 'hop' : bag.splice(next, 1)[0];
    const { pace, least, most } = gear[toy.way];
    Object.assign(toy, { from: { ...toy.at }, far, steep, time: 0, trip: clamp(far / pace, least, most), turns: 0, landed: 0 });
  }
  function place(base, n) {
    const { from, way, far, steep } = toy;
    if (way === 'leaps' || way === 'hop') {
      const hops = way === 'hop' ? 1 : 3, part = Math.min(hops - 1, Math.floor(n * hops)), m = n * hops - part;
      const high = Math.max(base.em, far * 0.22) * (way === 'hop' ? 0.8 : 1);
      // Upward bounds that swing from side to side and end at the title.
      const stop = k => ({ x: mix(from.x, base.x, k / hops) + (k > 0 && k < hops ? (k % 2 ? 1 : -1) * Math.min(60, far * 0.2) : 0), y: mix(from.y, base.y, k / hops) });
      const a = stop(part), b = stop(part + 1);
      return { x: mix(a.x, b.x, m), y: mix(a.y, b.y, m) - 4 * high * m * (1 - m), spin: way === 'hop' ? 0 : smooth(m) * 360 * (b.x < a.x ? -1 : 1), squash: m < 0.12 || m > 0.9 };
    }
    // Up first, then in from below.
    const m = way === 'rocket' ? n * n * (1.6 - 0.6 * n) : smooth(n), 
      // Near the top of the window there is little room to climb.
      rise = clamp(Math.max(50, Math.abs(from.y - base.y) * 0.6), 0, Math.max(0, from.y - base.em * 2));
    const pull = way === 'plane' ? [from, { x: mix(from.x, base.x, 0.35), y: from.y - rise * 0.4 }, { x: mix(from.x, base.x, 0.6), y: base.y }, base] : [from, { x: from.x, y: from.y - rise }, { x: base.x, y: base.y + (way === 'rocket' ? rise * 0.5 : way === 'jetpack' ? -30 : 30) }, base];
    const along = k => (1 - m) ** 3 * pull[0][k] + 3 * (1 - m) ** 2 * m * pull[1][k] + 3 * (1 - m) * m * m * pull[2][k] + m ** 3 * pull[3][k];
    const spot = { x: along('x'), y: along('y'), spin: 0 };
    const ease = Math.sin(Math.PI * n);
    if (way === 'balloons') { spot.x += Math.sin(toy.time * 2.6) * 14 * ease; spot.spin = Math.sin(toy.time * 2.6 + 1) * 6 * ease; }
    if (way === 'saucer') spot.x += Math.sin(toy.time * 5) * 8 * ease;
    if (way === 'propeller' && steep > 0.4 && n > 0.35 && n < 0.75) {
      // A loop on the way.
      const turn = smooth((n - 0.35) / 0.4) * Math.PI * 2, wide = Math.min(46, far * 0.2);
      spot.x += Math.sin(turn) * wide;
      spot.y -= (1 - Math.cos(turn)) * wide;
      spot.spin = turn * 180 / Math.PI;
    }
    return spot;
  }
  function tick(now) {
    const base = home();
    if (!toy || !base) return finish();
    toy.frame = requestAnimationFrame(tick);
    const passed = Math.min(0.05, (now - toy.last) / 1000) * (toy.hold ? 1 : speed / 100);
    toy.last = now;
    toy.time += passed;
    const { pen, ratio, way, time } = toy, unit = base.em * 0.0446, beat = Math.floor(time * 12) % 2, before = { ...toy.at };
    let spot = { ...toy.at, spin: 0 }, flying = false, done = 0;
    if (toy.hold) { toy.at = spot = { x: toy.hold.x, y: toy.hold.y, spin: 0 }; }
    else if (way !== 'meet' && time >= gear[way].ready) {
      done = clamp((time - gear[way].ready) / toy.trip, 0, 1);
      spot = place(base, done);
      toy.at = { x: spot.x, y: spot.y };
      flying = done < 1;
      if (!flying) { toy.landed += passed; toy.at = { x: base.x, y: base.y }; spot = { ...toy.at, spin: 0 }; }
    }
    const fast = passed ? (toy.at.x - before.x) / passed : 0, climb = passed ? (toy.at.y - before.y) / passed : 0;
    toy.lean += (clamp(fast * 0.04, -24, 24) - toy.lean) * Math.min(1, passed * 10);
    const puff = (x, y, size) => toy.puffs.push({ x: toy.at.x + x * unit, y: toy.at.y + y * unit, dx: (Math.random() - 0.5) * 60, dy: 20 + Math.random() * 40, size, age: 0 });
    if (!toy.hold && !toy.landed) {
      if (way === 'jetpack' && beat !== toy.beat) { puff(-12, 4, 2); puff(12, 4, 2); }
      if (way === 'rocket' && beat !== toy.beat) for (const x of [-8, 0, 8]) puff(x + Math.random() * 4, 10, flying ? 3 : 5);
      if (way === 'plane' && beat !== toy.beat) puff(toy.from.x > base.x ? 24 : -24, -8, 2);
      if (way === 'leaps' && spot.squash && beat !== toy.beat) { puff(-8, 0, 2); puff(8, 0, 2); }
    }
    toy.beat = beat;
    Object.assign(grip.style, { left: toy.at.x - base.em / 2 - 2 + 'px', top: toy.at.y - base.em + 'px' });
    pen.setTransform(ratio, 0, 0, ratio, 0, 0);
    pen.clearRect(0, 0, innerWidth, innerHeight);
    for (const p of toy.puffs) {
      p.age += passed;
      p.x += p.dx * passed;
      p.y += p.dy * passed;
      pen.globalAlpha = Math.max(0, 1 - p.age / 0.6) * 0.7;
      pen.fillStyle = steel;
      const wide = p.size * unit * (1 + p.age);
      pen.fillRect(p.x - wide / 2, p.y - wide / 2, wide, wide);
    }
    pen.globalAlpha = 1;
    toy.puffs = toy.puffs.filter(p => p.age < 0.6);
    const grown = toy.hold || toy.landed ? 1 : mix(toy.grown || 1, 1, done);
    const draw = (x, y, turn, scale, paint, flat = 1) => {
      const size = scale * grown;
      pen.save();
      pen.translate(x, y);
      // Turn him around his middle rather than his feet.
      pen.translate(0, -8 * unit * size);
      pen.rotate(turn * Math.PI / 180);
      pen.translate(0, 8 * unit * size);
      pen.scale(unit * size / flat, unit * size * flat);
      blocks(pen, paint);
      pen.restore();
    };
    if (way === 'meet') {
      // On a page that changed, he just goes home.
      if (!toy.mate.root.isConnected || together(draw, toy.mate.unit / unit)) {
        const size = toy.mate.unit / unit;
        separate();
        depart(base, size);
      }
      Object.assign(grip.style, { left: toy.at.x - base.em / 2 - 2 + 'px', top: toy.at.y - base.em + 'px' });
      return;
    }
    const { x, y } = toy.at, away = toy.landed * toy.landed * 900, ready = way ? clamp(time / (gear[way].ready || 1), 0, 1) : 0;
    const waiting = !toy.hold && !flying && !toy.landed;
    if (toy.hold) {
      const quick = Math.abs(fast) > 60;
      draw(x, y, toy.lean, 1, put => figure(put, quick ? 'wide' : 'open', beat, true));
    } else if (way === 'rocket') {
      const shake = waiting ? (beat ? 1 : -1) * ready * 1.5 : 0, turn = flying ? clamp(fast * 0.05, -35, 35) : 0;
      draw(x + shake, y - away, turn, mix(0.3, 1, Math.min(1, ready * 3)), put => rocket(put, ready > 0.4, beat, !toy.landed));
    } else if (way === 'plane') {
      // It comes in from behind him, picks him up, and flies on once he is down.
      const face = toy.from.x > base.x ? -1 : 1, come = waiting ? 1 - smooth(ready) : 0;
      const pitch = flying ? clamp(Math.atan2(climb, Math.abs(fast) + 1) * 180 / Math.PI, -35, 25) * Math.min(1, done * 8, (1 - done) * 8) : 0;
      draw(x + face * (away * 1.6 - come * 180), y + 4 * unit - come * 30 - away * 0.5, face * (toy.landed ? -12 : pitch), 1, put => {
        const turned = face < 0 ? (color, a, b, w, h) => put(color, -a - w, b, w, h) : put;
        plane(turned, beat, flying && (() => figure((color, a, b, w, h) => put(color, a, b - 9, w, h), 'happy', 0)));
      });
    } else if (way === 'saucer') {
      const come = waiting ? 1 - smooth(Math.min(1, ready * 1.5)) : 0;
      draw(x + come * 260 + away * 1.4, y - come * 240 - away, waiting ? come * -20 : clamp(fast * 0.04, -12, 12), 1, put => saucer(put, beat, ready > 0.65 && !toy.landed));
    }
    if (!toy.hold && !(way === 'rocket' && !toy.landed) && !(way === 'plane' && flying)) {
      // Everything that sways dies down on the way in, then he bounces once.
      const calm = flying ? Math.min(1, (1 - done) * 6) : 1;
      const lands = toy.landed ? toy.landed < 0.3 ? 1 - 0.2 * Math.sin(toy.landed / 0.3 * Math.PI) : 1 : spot.squash && done < 0.97 ? 0.86 : 1;
      const floats = way === 'saucer' && ready > 0.65 && !toy.landed ? (Math.sin(time * 6) * 2 - 4) * calm : 0;
      draw(x, y + floats * unit, spot.spin + (way === 'jetpack' && flying ? toy.lean * calm : 0), 1, put => {
        if (way === 'jetpack' && !toy.landed) for (const side of [-14, 10]) {
          put(rust, side, -18, 4, 1);
          put(steel, side, -17, 4, 11);
          put(iron, side < 0 ? side : side + 3, -17, 1, 11);
          flame(put, side + 1, -6, Math.round(flying ? 7 : 2 + ready * 4) + beat, beat);
        }
        if (way === 'balloons') {
          const up = toy.landed ? -away / unit : 0, size = waiting ? ready : 1;
          if (size > 0.2) [[-13, -46, rust], [12, -50, gold], [0, -58, '#7d9c8a']].forEach(([a, b, color], n) => { if (size > n * 0.3) balloon(put, a + Math.round(Math.sin(time * 2 + n)), b + up, color); });
        }
        figure(put, toy.landed ? toy.landed < 0.16 ? 'shut' : toy.landed < 0.8 ? 'happy' : 'shut' : waiting ? 'wide' : way === 'balloons' ? 'happy' : 'open', toy.landed ? 0 : beat, flying && way !== 'jetpack' && done < 0.94);
        if (way === 'propeller') {
          const up = toy.landed ? -away / unit : 0, wide = waiting && ready < 0.5 ? 10 : [12, 5][beat];
          put(rust, -6, -20 + up, 12, 3);
          put(gold, -3, -22 + up, 6, 2);
          put(iron, -1, -26 + up, 2, 4);
          put(steel, -wide, -28 + up, wide * 2, 2);
        }
      }, lands);
    }
    // He blinks as the logo takes over.
    if (toy.landed > 0.92) finish();
  }
  // The spot under the pointer, if Clawd is there: in the title, or on his way.
  function caught(event) {
    if (toy) {
      const base = home();
      return base && Math.abs(event.clientX - toy.at.x) < base.em * 0.7 && event.clientY < toy.at.y + 6 && event.clientY > toy.at.y - base.em * 1.1 ? base : null;
    }
    return !end && event.target === grip ? home() : null;
  }
  const quiet = event => { event.preventDefault(); event.stopImmediatePropagation(); };
  let press = null;
  function down(event) {
    stop = false;
    if (event.button || !event.isPrimary) return;
    const base = caught(event);
    if (!base) return;
    const at = toy ? toy.at : { x: base.x, y: base.y };
    press = { id: event.pointerId, x: event.clientX, y: event.clientY, dx: at.x - event.clientX, dy: at.y - event.clientY, moved: !!toy };
    stop = true;
    if (toy) hold(event);
    quiet(event);
  }
  function hold(event) {
    const at = { x: clamp(event.clientX + press.dx, 10, innerWidth - 10), y: clamp(event.clientY + press.dy, 24, innerHeight - 4) };
    if (toy) { separate(); toy.grown = 1; toy.hold = at; toy.way = null; toy.landed = 0; } else begin({ ...at }, at);
    document.documentElement.setAttribute('data-wh-held', '');
  }
  function move(event) {
    if (!press || event.pointerId !== press.id) return;
    quiet(event);
    if (!press.moved && Math.hypot(event.clientX - press.x, event.clientY - press.y) < 4) return;
    press.moved = true;
    if (event.buttons) hold(event); else up(event);
  }
  function up(event) {
    if (!press || event.pointerId !== press.id) return;
    quiet(event);
    const base = home();
    // A plain click makes him hop.
    if (!toy && base) begin({ x: base.x, y: base.y }, null);
    press = null;
    if (toy) release();
  }
  const still = event => { if (stop) { quiet(event); if (event.type === 'click') stop = false; } };
  const hears = [['pointerdown', down], ['pointermove', move], ['pointerup', up], ['pointercancel', up], ['mousedown', still], ['mouseup', still], ['click', still]];
  for (const [name, hear] of hears) addEventListener(name, hear, true);
  const leave = () => { press = null; finish(); };
  addEventListener('blur', leave);

  // Click after the title, and "Code" can be typed there, or deleted, to change
  // tabs. The cursor blinks for as long as keys go there.
  const line = document.createElement('input');
  line.setAttribute('data-wh-line-in', '');
  line.setAttribute('aria-label', 'Title');
  Object.assign(line, { tabIndex: -1, autocomplete: 'off', spellcheck: false });
  document.documentElement.append(line);
  const blank = { text: '', gap: false, began: false, hit: false, busy: false, want: null };
  let ink = { ...blank }, stand = null, sheet = null, sound = null;
  function read() {
    const side = document.querySelector('.dframe-root:not([data-collapsed]) aside.dframe-sidebar'), body = side?.querySelector(':scope > .dframe-sidebar-body');
    const look = body && getComputedStyle(body, '::after');
    if (!look || look.content === 'none') return null;
    const b = body.getBoundingClientRect(), own = getComputedStyle(body), em = parseFloat(look.fontSize);
    const pen = document.createElement('canvas').getContext('2d');
    pen.font = look.font;
    pen.letterSpacing = look.letterSpacing;
    const left = b.left + parseFloat(own.paddingLeft), top = b.top + parseFloat(own.paddingTop), start = left + parseFloat(look.paddingLeft);
    const code = side.hasAttribute('data-code-list'), name = start + pen.measureText('Claude').width, last = code ? start + pen.measureText('Claude Code').width : name;
    const [thick, tall] = look.backgroundImage === 'none' ? [0, 0] : look.backgroundSize.split(' ').map(parseFloat);
    return { side, body, code, em, left, top, name, last, right: b.right, high: parseFloat(look.lineHeight) + 6, thick, tall };
  }
  function putLine() {
    stand = end ? null : read();
    if (stand && stand.body !== held) { sizes.disconnect(); sizes.observe(held = stand.body); }
    line.style.display = stand ? '' : 'none';
    if (stand) Object.assign(line.style, { left: stand.name - stand.em * 0.5 + 'px', top: stand.top - 6 + 'px', width: Math.max(0, Math.min(stand.right - 4, stand.last + stand.em * 2) - stand.name + stand.em * 0.5) + 'px', height: stand.high + 12 + 'px' });
  }
  // What there is to see: nothing, or the title with what was typed.
  function write(bad) {
    sheet?.remove();
    sheet = null;
    const shows = stand && (ink.began || ink.hit || ink.busy);
    document.documentElement.toggleAttribute('data-wh-typing', !!shows);
    if (!shows) return;
    const text = ink.began ? ink.text : stand.code ? 'Code' : '';
    sheet = document.createElement('div');
    sheet.setAttribute('data-wh-stage', '');
    sheet.setAttribute('aria-hidden', 'true');
    Object.assign(sheet.style, { left: stand.left + 'px', top: stand.top + 'px', width: stand.right - stand.left + 'px', height: stand.high + 'px' });
    sheet.style.setProperty('--wh-head', '0px');
    const words = document.createElement('p'), more = document.createElement('span');
    more.textContent = text || ink.gap ? ' ' + text : '';
    words.append(bad === 'name' ? 'Claud' : 'Claude', more);
    if (bad) (text ? more : words).setAttribute('data-wh-bad', '');
    if (stand.thick && ink.want === null) {
      const block = document.createElement('b');
      Object.assign(block.style, { width: stand.thick + 'px', height: stand.tall + 'px' });
      words.append(block);
    }
    sheet.append(words);
    document.documentElement.append(sheet);
  }
  function quit() {
    firm = 0;
    clearTimeout(ink.timer);
    clearTimeout(ink.doubt);
    ink = { ...blank };
    write();
    if (document.activeElement === line) line.blur();
  }
  // Red for a moment, then as it was. It still listens after that.
  function refuse(text, keep) {
    clearTimeout(ink.doubt);
    ink.doubt = 0;
    const was = { ...ink };
    Object.assign(ink, { text: text ?? ink.text, began: true, busy: true, want: null });
    write(text === undefined && !ink.text && !keep ? 'name' : true);
    ink.timer = setTimeout(() => { ink = keep ? was : { ...blank, hit: document.activeElement === line }; write(); }, 450);
  }
  function ring() {
    try {
      sound ??= new AudioContext();
      sound.resume();
      const tone = sound.createOscillator(), loud = sound.createGain(), now = sound.currentTime;
      tone.frequency.value = 800;
      loud.gain.setValueAtTime(0.15, now);
      loud.gain.exponentialRampToValueAtTime(0.0001, now + 0.2);
      tone.connect(loud).connect(sound.destination);
      tone.start(now);
      tone.stop(now + 0.2);
    } catch {}
  }
  // Presses the app's own switch.
  function turnTo(code) {
    const boxes = document.querySelectorAll('[data-chrome-switcher], .df-app-switch, [data-compact-mode-switcher], .dframe-sidebar [data-cds="SegmentedControl"]');
    const picks = [...new Set([...boxes].flatMap(box => [...box.querySelectorAll('[role="radio"], [role="tab"], button, a')]))].filter(pick => pick.offsetWidth);
    const called = pick => [pick.getAttribute('aria-label'), pick.textContent, pick.title, pick.getAttribute('value'), pick.dataset.value].join(' ');
    const pick = picks.find(pick => (code ? /code/i : /chat/i).test(called(pick))) || picks.at(code ? -1 : 0);
    Object.assign(ink, { want: code, busy: true });
    write();
    ink.timer = setTimeout(() => refuse(ink.text), 3000);
    pick?.click();
  }
  function typed(event) {
    if (document.activeElement !== line || event.isComposing) return;
    const key = event.key, erase = key === 'Backspace';
    if (event.metaKey || event.altKey || event.ctrlKey && !erase || event.shiftKey && key === 'Tab') return;
    if (key.length > 1 && !erase && !['Tab', 'Enter', 'Escape', 'Delete'].includes(key)) return;
    quiet(event);
    if (ink.busy || !stand) return;
    if (key === 'Escape') return quit();
    if (!ink.began) Object.assign(ink, { began: true, text: stand.code ? 'Code' : '', gap: stand.code });
    const soFar = ink.text.toLowerCase();
    if (erase) {
      if (!ink.text && !ink.gap) return refuse();
      if (ink.text) ink.text = event.ctrlKey ? '' : ink.text.slice(0, -1); else ink.gap = false;
    } else if (key === 'Tab') {
      if (ink.text === 'Code' || !'code'.startsWith(soFar)) return refuse(ink.text, ink.text === 'Code');
      if (soFar.length < 3) ring();
      ink.text = soFar.length < 3 ? 'Co' : 'Code';
    } else if (key === ' ' && !ink.text && !ink.gap) {
      ink.gap = true;
    } else if (key.length > 1) {
      return refuse(ink.text);
    } else if (ink.text.length < 12) {
      ink.text += key;
    }
    if (ink.text) ink.gap = true;
    // A mistake can still be taken back for a moment before it turns red.
    const wrong = !'code'.startsWith(ink.text.toLowerCase()) || ink.text.length === 4 && ink.text !== 'Code';
    if (!wrong) { clearTimeout(ink.doubt); ink.doubt = 0; }
    else if (!ink.doubt) ink.doubt = setTimeout(() => refuse(ink.text), 700);
    if (erase && !ink.text && ink.gap && stand.code) return turnTo(false);
    if (ink.text === 'Code' && !stand.code) return turnTo(true);
    write();
  }
  addEventListener('keydown', typed, true);
  // Keys are read above. Nothing else, such as a paste, ends up in there.
  line.addEventListener('beforeinput', event => event.preventDefault());
  // The app may ask for the keyboard right after the click. The click wins.
  line.addEventListener('blur', () => {
    if (ink.want !== null) return;
    if (showing() && Date.now() - firm < 500) setTimeout(() => { if (showing()) line.focus({ preventScroll: true }); }, 0);
    else quit();
  });
  // Clicked away, so the keyboard doesn't stay either.
  line.addEventListener('mousedown', event => { if (!showing()) event.preventDefault(); });
  const within = (x, y) => {
    const b = line.getBoundingClientRect();
    return b.width > 0 && x >= b.left && x <= b.right && y >= b.top && y <= b.bottom;
  };
  const showing = () => ink.began || ink.hit;
  let last = 0, firm = 0;
  // A click anywhere else. Some never take the focus away.
  function elsewhere() {
    last = 0;
    if (ink.want === null && (showing() || document.activeElement === line)) quit();
  }
  const aside = event => { if (event.target !== line) elsewhere(); };
  addEventListener('pointerdown', aside, true);
  function pressed() {
    putLine();
    if (ink.busy || Date.now() - last < 250) return;
    last = Date.now();
    if (showing()) return quit();
    if (!stand) return;
    ink.hit = true;
    firm = Date.now();
    line.focus({ preventScroll: true });
    write();
  }
  line.addEventListener('pointerdown', event => { if (!event.button) pressed(); });
  // Where the title is part of the strip that moves the window, clicks there
  // don't reach the page. The main process passes them on.
  function told(x, y, click) {
    if (!within(x, y)) return elsewhere();
    if (click === 1) return;
    pressed();
    return showing();
  }

  // The switch is pressed a while before the app has the other view open. The title
  // does not wait for it, and goes back if nothing comes of the press.
  let early = null, lapse = 0;
  function ahead(code) {
    clearTimeout(lapse);
    const side = document.querySelector('.dframe-root:not([data-collapsed]) aside.dframe-sidebar');
    if (code === null) {
      if (early === null) return;
      const held = side?.hasAttribute('data-code-list') === early;
      early = null;
      document.documentElement.removeAttribute('data-wh-ahead');
      if (!held) end?.();
      return seat();
    }
    if (!side || side.hasAttribute('data-code-list') === code) return;
    early = code;
    document.documentElement.setAttribute('data-wh-ahead', code ? 'code' : 'chat');
    play(side, code ? 'come' : 'away');
    lapse = setTimeout(ahead, 8000, null);
  }
  const changed = new MutationObserver(records => {
    leave();
    const record = records.findLast(r => r.target.matches('aside.dframe-sidebar'));
    if (!record) return;
    const before = records.find(r => r.target === record.target).oldValue !== null, now = record.target.hasAttribute('data-code-list');
    // Typed out already, so only the logo has to follow.
    if (before !== now && early !== null) {
      const right = early === now;
      ahead(null);
      if (right) return;
    }
    if (before !== now && ink.want === now) { clearTimeout(ink.timer); ink.timer = setTimeout(quit, 90000 / speed); }
    else if (before !== now) play(record.target, now ? 'come' : 'away');
    seat();
  });
  // The sidebar can also go away, or change size, in the middle of it.
  const moved = new MutationObserver(() => { leave(); end?.(); quit(); seat(); });
  const roots = () => { for (const root of document.querySelectorAll('.dframe-root')) moved.observe(root, { attributeFilter: ['data-collapsed'] }); };
  roots();
  changed.observe(document.body, { subtree: true, attributeFilter: ['data-code-list'], attributeOldValue: true });
  const cut = () => { leave(); end?.(); quit(); seat(); };
  addEventListener('resize', cut);
  seat();
  globalThis.whScene = { told, ahead, stop() {
    ahead(null);
    leave();
    for (const [name, hear] of hears) removeEventListener(name, hear, true);
    removeEventListener('blur', leave);
    removeEventListener('animationstart', seated, true);
    end?.();
    quit();
    removeEventListener('keydown', typed, true);
    removeEventListener('pointerdown', aside, true);
    sound?.close();
    line.remove();
    sizes.disconnect();
    grip.remove(); changed.disconnect(); moved.disconnect(); removeEventListener('resize', cut); delete globalThis.whScene; } };
})`;
  const bars = `(mode => {
  globalThis.whBars?.stop();
  if (!mode || !document.body) return;
  const hides = mode & 1, more = mode & 2 ? 4 : 0, marked = new Map();
  const likely = '[data-autoscroll-container], .dframe-nav-scroll, .cds-menu-scroller, textarea, pre, [class*="-scroll"], ' +
    '[class*="overflow-auto"], [class*="overflow-scroll"], [class*="overflow-x-"], [class*="overflow-y-"], [style*="overflow"]';
  const probe = document.createElement('div');
  probe.style.cssText = 'position:absolute;visibility:hidden;width:50px;height:50px;overflow:scroll;scrollbar-width:thin';
  document.body.append(probe);
  const thin = probe.offsetWidth - probe.clientWidth || 8;
  probe.remove();
  let hovered = null, frame = 0;
  const fresh = new Set();

  function forget(node) {
    clearTimeout(marked.get(node)?.timer);
    for (const pill of Object.values(marked.get(node)?.pills || {})) pill.remove();
    marked.delete(node);
    if (hovered === node) hovered = null;
    for (const name of ['data-wh-bar', 'data-wh-bar-used', 'data-wh-bar-near']) node.removeAttribute(name);
    for (const name of ['--wh-bar', '--wh-bar-tall', '--wh-bar-wide']) node.style.removeProperty(name);
  }
  // Keep thumbs easy to grab in long lists, and let them fit in small boxes.
  const room = node => [node.clientHeight, node.clientWidth].map(n => Math.round(Math.max(20, Math.min(64, n / 3))) + 'px');
  function size(node, [tall, wide]) {
    node.style.setProperty('--wh-bar-tall', tall);
    node.style.setProperty('--wh-bar-wide', wide);
  }
  function find(nodes) {
    const found = [];
    for (const node of nodes) {
      if (!(node instanceof HTMLElement) || marked.has(node)) continue;
      const style = getComputedStyle(node);
      if (style.scrollbarWidth === 'none' || !/auto|scroll/.test(style.overflowX + style.overflowY)) continue;
      found.push([node, (style.scrollbarWidth === 'thin' ? thin : 8) + more, room(node)]);
    }
    for (const [node, width, least] of found) {
      size(node, least);
      marked.set(node, { width, until: 0, timer: 0, pills: {} });
      node.style.setProperty('--wh-bar', width + 'px');
      node.setAttribute('data-wh-bar', hides ? 'hides' : '');
    }
  }
  // The pill that shows how far down you are. It floats over the page, so it
  // needs no room of its own.
  const thick = more ? 8 : 5;
  let drag = null, drawing = 0, swallow = false;
  function shape(node, axis) {
    const tall = axis === 'y';
    const full = tall ? node.scrollHeight : node.scrollWidth, seen = tall ? node.clientHeight : node.clientWidth;
    if (full - seen < 2 || seen < 24) return null;
    const root = node === document.scrollingElement, b = root ? { left: 0, top: 0, right: innerWidth, bottom: innerHeight } : node.getBoundingClientRect();
    const start = (tall ? b.top : b.left) + 4, track = (tall ? b.bottom - b.top : b.right - b.left) - 8;
    const least = Math.max(20, Math.min(64, seen / 3)), length = Math.min(track, Math.max(least, track * seen / full));
    const now = tall ? node.scrollTop : node.scrollLeft, part = now / (full - seen);
    // Lists that start at the bottom, and right-to-left ones, count down from 0.
    const offset = (track - length) * Math.min(1, Math.max(0, part < 0 || now === 0 && getComputedStyle(node)[tall ? 'flexDirection' : 'direction'] === (tall ? 'column-reverse' : 'rtl') ? 1 + part : part));
    const side = getComputedStyle(node).direction === 'rtl' ? b.left + 3 : b.right - thick - 3;
    return { room: track - length, range: full - seen, length,
      x: tall ? side : start + offset, y: tall ? start + offset : b.bottom - thick - 3 };
  }
  function draw() {
    drawing = 0;
    for (const [node, state] of marked) {
      const on = node.isConnected && (state.timer || hovered === node || drag?.node === node);
      for (const axis of ['y', 'x']) {
        const style = on && getComputedStyle(node)[axis === 'y' ? 'overflowY' : 'overflowX'];
        const at = on && /auto|scroll/.test(style) ? shape(node, axis) : null;
        let pill = state.pills[axis];
        if (!at) { pill?.removeAttribute('data-on'); continue; }
        if (!pill) {
          pill = state.pills[axis] = document.createElement('div');
          pill.setAttribute('data-wh-pill', axis);
          document.documentElement.append(pill);
          pill.offsetWidth;
        }
        pill.style.width = (axis === 'y' ? thick : at.length) + 'px';
        pill.style.height = (axis === 'y' ? at.length : thick) + 'px';
        pill.style.transform = 'translate(' + at.x + 'px,' + at.y + 'px)';
        pill.toggleAttribute('data-held', drag?.node === node && drag.axis === axis);
        pill.setAttribute('data-on', '');
      }
      if (on && !drawing) drawing = requestAnimationFrame(draw);
    }
  }
  const redraw = () => { if (hides && !drawing) drawing = requestAnimationFrame(draw); };
  // The pill takes no clicks itself, so menus and windows don't see one outside them.
  const eat = event => { event.preventDefault(); event.stopImmediatePropagation(); };
  function grabbed(event) {
    swallow = false;
    const node = hovered, pills = marked.get(node)?.pills;
    if (event.button || !pills) return;
    for (const axis of ['y', 'x']) {
      const b = pills[axis]?.hasAttribute('data-on') && pills[axis].getBoundingClientRect();
      if (!b || event.clientX < b.left - 4 || event.clientX > b.right + 4 || event.clientY < b.top - 4 || event.clientY > b.bottom + 4) continue;
      const at = shape(node, axis);
      if (!at) continue;
      drag = { node, axis, from: axis === 'y' ? event.clientY : event.clientX, start: axis === 'y' ? node.scrollTop : node.scrollLeft, scale: at.range / (at.room || 1) };
      swallow = true;
      try { pills[axis].setPointerCapture(event.pointerId); } catch {}
      eat(event);
      return redraw();
    }
  }
  function dragged(event) {
    if (!drag) return;
    const to = drag.start + ((drag.axis === 'y' ? event.clientY : event.clientX) - drag.from) * drag.scale;
    drag.node.scrollTo({ [drag.axis === 'y' ? 'top' : 'left']: to, behavior: 'instant' });
    eat(event);
  }
  function dropped(event) {
    if (!drag) return;
    drag = null;
    eat(event);
  }
  const mouse = event => { if (swallow) { eat(event); if (event.type === 'click') swallow = false; } };
  function scrolled(event) {
    const node = event.target === document ? document.scrollingElement : event.target;
    find([node]);
    const state = marked.get(node);
    if (!state) return;
    if (performance.now() > state.until) size(node, room(node));
    state.until = performance.now() + 850;
    redraw();
    if (!hides || state.timer) return;
    node.setAttribute('data-wh-bar-used', '');
    state.timer = setTimeout(function rest() {
      const left = state.until - performance.now();
      if (left > 0) return state.timer = setTimeout(rest, left);
      state.timer = 0;
      node.removeAttribute('data-wh-bar-used');
    }, 850);
  }
  function near(node) {
    if (hovered === node) return;
    hovered?.removeAttribute('data-wh-bar-near');
    hovered = node;
    node?.setAttribute('data-wh-bar-near', '');
    redraw();
  }
  function pointed(event) {
    if (event.buttons || drag) return;
    let node = event.target instanceof Element ? event.target.closest('[data-wh-bar]') : null;
    for (; node; node = node.parentElement?.closest('[data-wh-bar]')) {
      const state = marked.get(node);
      if (!state) continue;
      const b = node.getBoundingClientRect(), reach = state.width + 8;
      const side = getComputedStyle(node).direction === 'rtl' ? event.clientX - b.left : b.right - event.clientX;
      if (side <= reach && node.scrollHeight > node.clientHeight ||
        b.bottom - event.clientY <= reach && node.scrollWidth > node.clientWidth) break;
    }
    near(node || null);
  }
  const left = () => near(null);
  function scan() {
    frame = 0;
    const nodes = new Set();
    for (const root of fresh) {
      if (!root.isConnected) continue;
      if (root.matches(likely)) nodes.add(root);
      for (const node of root.querySelectorAll(likely)) nodes.add(node);
    }
    fresh.clear();
    find(nodes);
    for (const node of marked.keys()) if (!node.isConnected) forget(node);
  }
  const added = new MutationObserver(records => {
    for (const { addedNodes } of records) for (const node of addedNodes) if (node instanceof HTMLElement) fresh.add(node);
    if (fresh.size && !frame) frame = requestAnimationFrame(scan);
  });
  added.observe(document.body, { childList: true, subtree: true });
  const holds = [['pointerdown', grabbed], ['pointermove', dragged], ['pointerup', dropped], ['pointercancel', dropped],
    ['mousedown', mouse], ['mouseup', mouse], ['click', mouse]];
  document.addEventListener('scroll', scrolled, { capture: true, passive: true });
  if (hides) {
    document.addEventListener('pointermove', pointed, { capture: true, passive: true });
    for (const [name, hear] of holds) addEventListener(name, hear, true);
    document.documentElement.addEventListener('pointerleave', left);
  }
  globalThis.whBars = { stop() {
    added.disconnect();
    cancelAnimationFrame(frame);
    document.removeEventListener('scroll', scrolled, true);
    document.removeEventListener('pointermove', pointed, true);
    document.documentElement.removeEventListener('pointerleave', left);
    for (const [name, hear] of holds) removeEventListener(name, hear, true);
    cancelAnimationFrame(drawing);
    for (const node of [...marked.keys()]) forget(node);
    delete globalThis.whBars;
  } };
  fresh.add(document.body);
  scan();
})`;
  const barred = `@property --wh-bar-shown { syntax: "<number>"; inherits: true; initial-value: 0; }
@media not (forced-colors: active) {
[data-wh-bar] { scrollbar-width: auto !important; scrollbar-color: auto !important; --wh-bar-shown: 1; }
/* Hidden ones take no room. A pill floats over the page in their place. */
[data-wh-bar="hides"] { scrollbar-width: none !important; scrollbar-gutter: auto !important; }
[data-wh-bar="hides"]::-webkit-scrollbar { display: none !important; }
[data-wh-pill] {
  position: fixed;
  left: 0;
  top: 0;
  z-index: 2147483000;
  border-radius: 999px;
  background: light-dark(#1f1e1d59, #dedcd159);
  pointer-events: none;
  opacity: 0;
  transition: opacity 0.18s ease-in-out, background-color 0.12s;
}
[data-wh-pill][data-on] { opacity: 1; }
[data-wh-pill][data-held] { background: light-dark(#1f1e1d8c, #dedcd18c); }
/* Only the thumb needs the fade. Keep it from reaching the content. */
[data-wh-bar] > :where(:not([data-wh-bar])) { --wh-bar-shown: 0; }
[data-wh-bar]::-webkit-scrollbar { width: var(--wh-bar) !important; height: var(--wh-bar) !important; background: transparent !important; }
[data-wh-bar]::-webkit-scrollbar-track, [data-wh-bar]::-webkit-scrollbar-track-piece, [data-wh-bar]::-webkit-scrollbar-corner { background: transparent !important; }
[data-wh-bar]::-webkit-scrollbar-button { display: none !important; width: 0 !important; height: 0 !important; }
[data-wh-bar]::-webkit-scrollbar-thumb {
  --wh-thumb: var(--cds-alpha-4, light-dark(#1f1e1d59, #dedcd159));
  background: color-mix(in srgb, var(--wh-thumb) calc(var(--wh-bar-shown) * 100%), transparent) padding-box !important;
  border: 2px solid transparent !important;
  border-radius: 999px !important;
}
[data-wh-bar]::-webkit-scrollbar-thumb:vertical { min-height: var(--wh-bar-tall); }
[data-wh-bar]::-webkit-scrollbar-thumb:horizontal { min-width: var(--wh-bar-wide); }
[data-wh-bar]::-webkit-scrollbar-thumb:is(:hover, :active) { --wh-thumb: var(--cds-alpha-5, light-dark(#1f1e1d80, #dedcd180)); }
@media (prefers-reduced-motion: reduce) { [data-wh-bar], [data-wh-pill] { transition: none; } }
}`;
  const calm = 'html[data-dframe]:not([data-cds-contrast="more"])';
  // Menus, and the popups that open beside them, such as usage and context.
  const popup = ':is(.bg-surface-popover.shadow-panel:has(.cds-menu-scroller), :is([data-cds="Popover"], [data-surface="popover"]).shadow-panel:not(.dframe-root *))';
  const menu = `${calm} ${popup}:not(.cds-dialog-card, :has([data-approval-prompt]), [data-approval-prompt] *)`;
  // On dark glass, a wide soft shadow has too few shades to fade through, and shows as rings.
  const menus = (opacity, size, see) => `@media not (forced-colors: active) {
${menu} {
  --cds-surface-popover: light-dark(#fdfcf9, #2a2927);
  --cds-text-primary: light-dark(#30302e, #e8e6dc);
  --cds-text-secondary: light-dark(#5e5d59, #b0aea5);
  --cds-fill-ghost-selected: light-dark(#1414130f, #faf9f517);
  --cds-border-line-muted: light-dark(#1f1e1d14, #faf9f50d);
  background-color: var(--cds-surface-popover);
  border-radius: 14px;
  box-shadow: 0 0 0 1px var(--wh-edge, light-dark(#1414131a, #faf9f51f)), ${see ? '0 1px 3px light-dark(#1414130f, #0004), 0 12px 32px light-dark(#14141324, transparent)' : '0 2px 6px light-dark(#1414130a, #0003), 0 12px 32px light-dark(#14141324, #0006)'} !important;
}
/* Some have an arrow, with a shadow and an outline that glass would show. */
${menu}[data-cds="Popover"] { background-image: none !important; }
${calm} .cds-popup-arrow-shadow { filter: none !important; }
${menu}[data-cds="Popover"] > .contents { display: none !important; }
${menu}[data-wh-glass] { background-color: color-mix(in srgb, var(--cds-surface-popover) ${opacity}%, transparent); }
${menu} .cds-menu-row {
  --cds-icon: calc(17px * var(--cds-rem-scale, 1));
  --cds-font-size-body: calc(${size}px * var(--cds-rem-scale, 1));
  --cds-leading-body: calc(20px * var(--cds-rem-scale, 1));
  --_row-pad: calc(5px * var(--cds-rem-scale, 1));
  border-radius: 8px;
  letter-spacing: 0.01em;
}
${menu} .cds-menu-row:not(.cds-menu-row-danger, [data-highlighted]) [data-cds="Icon"]:not([style*="color"]) { color: var(--cds-text-secondary); }
${menu} [data-cds-part="menu-group-label"] { letter-spacing: 0.01em; }
}`;
  // The message box. It fills in while you type, in place of an outline.
  const composer = s => {
    const box = `${calm} [data-cds-part="composer-card"]:not([data-approval-prompt] *)`;
    const edge = s.bare ? 'light-dark(transparent, #faf9f50d)' : 'light-dark(#1f1e1d1a, #faf9f51a)';
    const solid = 'var(--cds-surface-popover)', clear = s.box < 100;
    const fill = clear ? `color-mix(in srgb, ${solid} ${s.box}%, transparent)` : `color-mix(in srgb, ${solid} 55%, var(--cds-surface-1))`;
    return `@media not (forced-colors: active) {
${box} {
  box-shadow: 0 0 0 1px ${edge}, 0 1px 2px light-dark(#1f1e1d0f, #0003), 0 8px 28px light-dark(#1f1e1d17, ${s.see ? 'transparent' : '#0004'}) !important;
  background-color: ${fill} !important;
  transition: background-color 0.15s ease-out !important;
  ${clear ? '--cds-scroll-fade-strip-color: transparent;' : ''}
}
${box}:has([data-cds="ChatComposerEditor"]:focus-within, [data-static-composer-kept]:focus) {
  background-color: ${clear ? `color-mix(in srgb, ${solid} ${Math.max(s.box, 94)}%, transparent)` : solid} !important;
}
/* The labels beside it, such as the folder's, and the title's are easier to read at rest. */
${calm} :is([data-cds="ChatComposer"], [data-code-composer-column], .epitaxy-titlebar, .dframe-chrome-title-slot):not([data-approval-prompt] *, :has([data-approval-prompt])) {
  --cds-text-secondary: light-dark(#30302e, #e8e6dc) !important;
  --cds-text-muted: light-dark(#3d3d3a, #d1cfc5) !important;
}
}`;
  };
  // Your own messages. Messages from other people keep their own color.
  const bubbles = s => `
${calm} [data-cds="UserMessage"] { --cds-message-bubble-radius: 14px; }
${s.warm ? `${calm} [data-cds="UserMessage"]:not([class*="bubble-hue"], [class*="bubble-hue"] *, [data-engine-style~="user-ink"] *) {
  --cds-bg-user-message: ${s.see ? 'light-dark(#b59c6640, #ecdcb824)' : 'light-dark(#f0eee6, #35332f)'} !important;
}` : ''}`;
  // No outlines. Claude draws those of real text fields another way, so they
  // stay, as do the ones that mark a selected item or a question to answer.
  const asks = '[data-approval-prompt], [data-approval-prompt] *, [data-approval-card-root] *, [data-ask-user-question] *, :has([data-approval-prompt])';
  const bare = `@media not (forced-colors: active) {
${calm} :is(.bg-surface-popover.shadow-panel, .cds-dialog-card):not(${asks}) { --wh-edge: light-dark(transparent, #faf9f512); }
${calm} .shadow-card-ring:not(${asks}, input, textarea, [contenteditable], .absolute, [data-cds="UserMessage"] *, [class*="--cds-ring-color"],
  [aria-pressed="true"], [aria-checked="true"], [aria-selected="true"], [data-selected="true"], [data-state="checked"], [aria-current]:not([aria-current="false"])) {
  --cds-ring-color: transparent;
  background-image: linear-gradient(light-dark(#1f1e1d08, #faf9f508) 0 0);
}
/* The line above your name. */
${calm} .dframe-sidebar .df-bottom-tray { --df-tray-hairline: transparent !important; border-top-color: transparent !important; }
${calm} .dframe-sidebar .df-bottom-tray::before { border-color: transparent !important; }
${calm} .dframe-sidebar :is(.df-footer-row, :has(> .df-footer-row)) { border-top-color: transparent !important; }
/* Checklists: a soft light card. */
${calm} :is([data-cds="Card"], .shadow-card-ring):has(.epitaxy-step-words):not(${asks}, :has(> * [data-cds="Card"] .epitaxy-step-words)) {
  --cds-ring-color: transparent !important;
  border-color: transparent !important;
  box-shadow: none !important;
  background: light-dark(#fffefbb3, #faf9f512) !important;
}
${calm} [data-cds="Card"]:has(.epitaxy-step-words):not(${asks}) > [data-cds-part="paint"] { background: transparent !important; box-shadow: none !important; border-color: transparent !important; }
/* Text fields fill in while you type in them. One with a mistake keeps its red outline. */
${calm} :is(.shadow-field-ring:has(> :is(input, textarea):focus), :is(input, textarea).cds-input:focus):not(${asks}, [aria-invalid="true"], :has([aria-invalid="true"]), .shadow-field-invalid) {
  --cds-focus-shadow: 0 0 #0000;
  outline-color: transparent !important;
  box-shadow: none !important;
}
/* Only those with a box of their own. The search line in a menu has none. */
${calm} :is(.shadow-field-ring:has(> :is(input, textarea):focus), :is(input, textarea).cds-input.bg-fill-field:focus):not(${asks}, [class*="bg-transparent"], [aria-invalid="true"], :has([aria-invalid="true"]), .shadow-field-invalid) {
  background-color: light-dark(#fffefb, #45433f) !important;
}
${calm} .shadow-field-ring:not(${asks}, :has([aria-invalid="true"]), .shadow-field-invalid) > :is(input, textarea):focus { outline-color: transparent !important; }
${calm} [data-tray]:not(${asks}) { --bar-edge-color: transparent !important; --cds-composer-ring: transparent !important; }
${calm} .group\\/copy.border:not(${asks}) { border-color: transparent; }
${calm} .epitaxy-root .epitaxy-fence:not(${asks})::after { box-shadow: none; }
${calm} .epitaxy-root .epitaxy-diff:not(.epitaxy-fence, .border, :focus-visible, ${asks}) { --epitaxy-card-outline: 0 0 #0000; }
${calm} .epitaxy-root :is(.epitaxy-fence, .epitaxy-diff):not(${asks}) { background-image: linear-gradient(light-dark(#1f1e1d08, #faf9f508) 0 0); }
}`;
  // Glass inside the layout: the switcher's thumb, pane dividers and the scroll-to-bottom button.
  const glass = `
@keyframes wh-shown { from { --wh-shown: 0; } to { --wh-shown: 1; } }
@media not (forced-colors: active) {
${calm} [data-wh-under] { filter: var(--wh-under); }
${calm} [data-jump-to-latest]:not([inert]) { animation: wh-shown 1ms !important; }
${calm} [data-jump-to-latest][data-wh-glass] {
  background-color: light-dark(#fdfcf973, #2a292773);
  backdrop-filter: none;
}
/* Side-by-side panes: the line between them has the solid page color under it. */
${calm} .dframe-root :is(.dframe-pane-col, [data-tiles-viewport]) {
  --cds-border-line-muted: light-dark(#1f1e1d12, #faf9f50d);
  --cds-border-line: light-dark(#1f1e1d12, #faf9f50d);
}
${calm} .dframe-root:not([data-engine-glass]) .dframe-pane-col::before { background: transparent; }
/* Chat's button sits inside what scrolls, so it can't blur that. Show less through it. */
${calm} [data-chat-input-container] [data-jump-to-latest]:not([data-yields]) { background-color: light-dark(#fdfcf9eb, #2a2927eb); }
/* The switcher's track stays as it is. Only the bubble that slides lets the
   glass through. Its color is a variable, whichever way the app draws it. */
${calm} :is([data-chrome-switcher], .df-app-switch, [data-compact-mode-switcher], .dframe-sidebar [data-cds="SegmentedControl"]),
${calm} :is([data-chrome-switcher], .df-app-switch, [data-compact-mode-switcher], .dframe-sidebar [data-cds="SegmentedControl"]) * {
  --cds-segmented-control-thumb: light-dark(#fdfcf980, #faf9f529);
}
}`;
  // Dialogs open beside the layout, not in it, so blur the layout itself. The
  // app keeps some closed dialogs ready, with a backdrop that is see-through.
  const behind = '.cds-dialog-backdrop:not([data-closed], [data-ending-style], .opacity-0)';
  const dialogs = (blur, opacity) => `@media not (forced-colors: active) {
${calm} .dframe-root:not(:has(.cds-dialog-card)) { transition: filter 0.2s ease-out; }
${calm}:has(${behind}) .dframe-root:not(:has(.cds-dialog-card)) { filter: blur(${blur}px) !important; }
${calm} .cds-dialog-backdrop, ${calm} .cds-dialog::after { background-color: transparent !important; }
${calm} .cds-dialog-backdrop { backdrop-filter: none !important; }
${calm} .cds-dialog-card[data-nested-dialog-open] { filter: blur(${blur / 2}px) !important; }
${calm} .cds-dialog-card:not([data-cds-mobile-sheet], :has([data-approval-prompt])) {
  background-color: color-mix(in srgb, var(--cds-surface-popover) ${opacity}%, transparent);
}
/* Solid sections inside, such as the list and details of MCP servers. */
${calm} .cds-dialog-card:not([data-cds-mobile-sheet], :has([data-approval-prompt])) :is(.bg-surface-0, .bg-surface-1, .bg-surface-2, .bg-surface-3, .bg-surface-panel, .bg-page, .bg-ground, [data-cds="Card"], [data-cds="Panel"]):not(
  button, input, textarea, select, [role="switch"] *, [role="radio"], .sticky, .sticky *, .rounded-full, [data-cds-part="page-header-ground"]) {
  background-color: light-dark(#fffefb${opacity < 100 ? '59' : ''}, #faf9f5${opacity < 100 ? '0a' : '0d'}) !important;
}
${calm} .cds-dialog-card:not([data-cds-mobile-sheet]) {
  box-shadow: 0 0 0 1px var(--wh-edge, light-dark(#1414131a, #faf9f51f)), 0 4px 12px light-dark(#1414130f, #0003), 0 24px 64px light-dark(#1414132e, #0008) !important;
}
}
@media (prefers-reduced-motion: reduce) { ${calm} .dframe-root { transition: none !important; } }`;
  // Layout and type.
  const name = 'html[data-dframe] .dframe-root .dframe-sidebar > .dframe-sidebar-body';
  const coding = ':is(html[data-dframe]:not([data-wh-ahead="chat"]) .dframe-root .dframe-sidebar[data-code-list], ' +
    'html[data-dframe][data-wh-ahead="code"] .dframe-root .dframe-sidebar) > .dframe-sidebar-body';
  const floating = 'html[data-dframe]:not([data-sidebar-at-end], [dir="rtl"]) ' +
    '.dframe-root:not([data-engine-glass], [data-experiment], [data-phone-layout])';
  // The window has a title bar strip of its own, and the page has put something in it.
  const strip = floating + '[data-wco]';
  const paged = ':is(:has(.dframe-chrome-bar > .dframe-chrome-page-part:not(.invisible) > :not([inert], .hidden)), ' +
    '[data-panes-to-top], :has([data-panel-to-top]))';
  const style = s => {
    // The title's timeline, in seconds: start, length and easing of each part.
    // Leaving the Code tab plays the same timeline backwards.
    const morphs = s.logo && s.mascot, cursor = s.cursor !== 'none';
    const form = morphs && cursor ? 0.47 : 0;
    const parts = {
      '--wh-typed': [0.04, 0.28, [0, 0, 1, 1]],
      ...cursor && { '--wh-sweep': morphs ? [0.36, 0.24, [0.6, 0, 0.3, 1]] : [0.36, 0.1, [0, 0, 1, 1]] },
      ...morphs && { 'clip-path': [form, 0.28, [0.3, 0, 0.2, 1]], 'background-size': [form + 0.2, 0.08, [0, 0, 1, 1]] },
    };
    const end = Math.max(...Object.values(parts).map(([at, length]) => at + length));
    const time = t => `${+(t * 100 / s.speed).toFixed(3)}s`;
    const play = (names, back) => names.filter(n => parts[n]).map(n => {
      const [at, length, [a, b, c, d]] = parts[n];
      const ease = back ? [1 - c, 1 - d, 1 - a, 1 - b] : [a, b, c, d];
      const start = back ? end - at - length : at;
      return `${n} ${time(length)} cubic-bezier(${ease.map(v => +v.toFixed(3))}) ${time(start)}`;
    }).join(', ') || 'none';
    const text = ['--wh-typed', '--wh-sweep'], logo = ['clip-path', 'background-size'];
    return `
${s.sans ? `/* Claude's "system" font choice swaps its own typeface for Segoe UI. */
html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]),
html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) .cds-root {
  --cds-font-sans: var(--font-anthropic-sans), var(--cds-font-system) !important;
  --cds-font-sans-display: var(--font-anthropic-sans-display, var(--font-anthropic-sans)), var(--cds-font-system) !important;
}
html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) :is(body, .dframe-root, .dframe-header, .epitaxy-titlebar) {
  font-family: var(--cds-font-sans);
}
/* Claude's "Response font" can be serif. Keep that to Chat: Code reads better in sans. */
html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) [data-epitaxy-transcript-region],
html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) [data-epitaxy-transcript-region] * {
  --font-claude-response: var(--cds-font-sans) !important;
}` : ''}
${s.side ? `html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) .dframe-sidebar {
  --cds-font-sans: "anthropic-serif", var(--cds-font-voice) !important;
  --cds-font-sans-display: var(--cds-font-sans) !important;
  font-family: var(--cds-font-sans);
}` : ''}
${s.popup ? `html[data-dframe]:not([data-dyslexic-font], [data-atkinson-font]) :is(${popup}, .cds-dialog-card):not(:has([data-approval-prompt]), [data-approval-prompt] *) {
  --cds-font-sans: "anthropic-serif", var(--cds-font-voice) !important;
  --cds-font-sans-display: var(--cds-font-sans) !important;
  font-family: var(--cds-font-sans);
}` : ''}
${s.serif ? `[data-claude-chat-column] :is(h1, h2):not([data-approval-prompt] *) {
  font-family: "anthropic-serif", var(--cds-font-voice) !important;
  font-weight: 500 !important;
  letter-spacing: -0.01em;
}
[data-claude-chat-column] h1:not([data-approval-prompt] *) { font-size: 26px !important; line-height: 1.25 !important; }
[data-claude-chat-column] h2:not([data-approval-prompt] *) { font-size: 21px !important; line-height: 1.3 !important; }` : ''}
${s.warm ? `html[data-dframe] .dframe-root {
  --cds-surface-0: light-dark(#f0eee6, #1a1918) !important;
  --cds-surface-1: light-dark(#faf9f5, #1f1e1d) !important;
}
html[data-dframe] .dframe-root :is(.dframe-sidebar, main.dframe-content) {
  --df-web-sidebar-bg: var(--cds-surface-0) !important;
}
html[data-dframe]:not([data-cds-contrast="more"]) .cds-dialog-card { --cds-surface-popover: light-dark(#fdfcf9, #2a2927); }` : ''}
/* The open chat's title. Its icons are a font too, so they keep their own weight. */
html[data-dframe] :is([data-testid="session-title-split"], [data-title-lead], [data-title-rename]),
html[data-dframe] :is([data-testid="session-title-split"], [data-title-lead]) :not([data-cds="Icon"], [data-cds="Icon"] *, [data-cds="Badge"], [data-cds="Badge"] *) {
  font-size: calc(var(--cds-font-size-body) + 2px) !important;
  font-weight: 700 !important;
  font-variation-settings: "wght" 700 !important;
}
html[data-dframe] :is([data-testid="session-title-split"], [data-title-lead]) [data-cds="Icon"] {
  font-weight: 433;
  font-variation-settings: normal;
}
html[data-dframe] .dframe-root { --cds-radius-composer: ${s.radius}px !important; }
${composer(s)}
${bubbles(s)}
${s.bare ? bare : ''}
${s.fine ? fine(s.text) : ''}
${s.bars ? barred : ''}
${s.menus ? menus(s.menuOpacity, s.popup ? 14.5 : 13.5, s.see) : ''}
${s.dialog ? dialogs(s.dialog, s.dialogOpacity) : ''}
${s.see ? glass : 'html[data-dframe] body { background: light-dark(#f0eee6, #1a1918) !important; }'}
${s.title ? `/* The app's name, above the sidebar's own controls. The first layer is the
   logo. The second is the text, which shows as many letters of "Code" as have
   been typed, so a transition can type them or take them back at any point. */
@property --wh-typed { syntax: "<integer>"; inherits: false; initial-value: 0; }
@property --wh-sweep { syntax: "<number>"; inherits: false; initial-value: 0; }
@property --wh-busy { syntax: "<number>"; inherits: false; initial-value: 0; }
@counter-style wh-code { system: fixed 0; symbols: "" " C" " Co" " Cod" " Code"; }
${name}::before {
  content: "";
  flex: none;
  box-sizing: border-box;
  width: 1em;
  height: 1em;
  margin: calc(2px + 0.1em) 7px calc(4px + 0.1em);
  font-size: ${s.title}px;
  pointer-events: none;
  ${s.logo ? `background: linear-gradient(#141413, #141413) 0.188em 0.307em / 0 0 no-repeat,
    linear-gradient(#141413, #141413) 0.723em 0.307em / 0 0 no-repeat, #d97757;
  clip-path: ${burst};
  transition: ${play(logo, true)};` : ''}
}
${name}::after {
  /* As tall as the letters, and on the same line, in whole pixels of the screen. */
  --wh-dot: 1px;
  --wh-tall: round(0.766em, var(--wh-dot));
  --wh-up: round(1em, var(--wh-dot));
  --wh-foot: round(2px + var(--wh-up) + round(down, (1.2em - var(--wh-up) - round(0.25em, var(--wh-dot))) / 2, var(--wh-dot)), var(--wh-dot));
  /* The cursor shows while the title changes, and fades as it enters the logo. */
  --wh-cursor: min(var(--wh-busy), (1 - var(--wh-sweep)) * 12);
  --wh-ink: color-mix(in srgb, #d97757 calc(var(--wh-cursor) * 100%), transparent);
  content: "Claude" counter(wh-typed, wh-code) / "";
  counter-reset: wh-typed var(--wh-typed);
  position: absolute;
  padding: 2px 0.62em 4px calc(${s.logo ? 1.2 : 0}em + 8px);
  font: 500 ${s.title}px/1.2 "anthropic-serif", var(--cds-font-voice);
  letter-spacing: -0.02em;
  white-space: pre;
  color: ${s.clay ? 'light-dark(#c6613f, #d97757)' : 'light-dark(#141413, #faf9f5)'};
  ${s.cursor === 'none' ? '' : `background: linear-gradient(var(--wh-ink), var(--wh-ink))
    ${morphs ? `calc((100% - ${s.cursor === 'bar' ? 0.46 : 0}em) * (1 - var(--wh-sweep)) + (7px + ${s.cursor === 'bar' ? 0.46 : 0.24}em) * var(--wh-sweep))`
      : `calc(100% - ${s.cursor === 'bar' ? 0.46 : 0}em)`}
    calc(var(--wh-foot) - var(--wh-tall)) / ${s.cursor === 'bar' ? 0.07 : 0.52}em var(--wh-tall) no-repeat;`}
  pointer-events: none;
  transition: ${play(text, true)}, --wh-busy 0s ${time(end)};
}
${coding}::before {
  ${morphs ? `clip-path: ${clawd};
  background-size: 0.089em 0.097em, 0.089em 0.097em, auto;
  transition: ${play(logo)};` : ''}
}
${coding}::after {
  --wh-typed: 4;
  --wh-sweep: 1;
  --wh-busy: 1;
  transition: ${play(text)};
}
${[1.25, 1.5, 1.75, 2, 2.5, 3].map(n => `@media (min-resolution: ${n - 0.01}dppx) { ${name}::after { --wh-dot: ${1 / n}px; } }`).join('\n')}
/* It only moves when the tab changes, not when the sidebar comes back. */
html[data-dframe] .dframe-root[data-collapsed] .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::before,
html[data-dframe] .dframe-root[data-collapsed] .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::after { transition: none !important; }
${morphs ? `/* Leaving the Code tab: Clawd walks past "Claude" and pushes "Code" away. */
html[data-wh-away] .dframe-root .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::before { opacity: 0; transition: none !important; }
/* Part of the strip that moves the window covers the title. A handle over Clawd
   takes his spot back out of it. */
${name}::before { animation: wh-seat 1ms; }
@keyframes wh-seat { from { order: 0; } }
[data-wh-grip] { position: fixed; z-index: 21; app-region: no-drag; cursor: grab; touch-action: none; }
html[data-wh-held], html[data-wh-held] * { cursor: grabbing !important; user-select: none !important; }
/* A spot after the title that can be typed in. Nothing shows until it is. */
[data-wh-line-in] { all: unset; position: fixed; z-index: 21; opacity: 0; cursor: default; caret-color: transparent; }
html[data-wh-typing] .dframe-root .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::after { opacity: 0; }
[data-wh-stage] > p > b { display: inline-block; margin-left: 0.1em; background: #d97757; animation: wh-blink 1.06s steps(1) infinite; }
@keyframes wh-blink { 50% { opacity: 0; } }
[data-wh-bad] { color: light-dark(#c4281c, #ff6b5e) !important; }
[data-wh-mate], [data-wh-mate] * { visibility: hidden !important; }
[data-wh-sky] { position: fixed; inset: 0; width: 100vw; height: 100vh; z-index: 2147483001; pointer-events: none; }
html[data-wh-acting] .dframe-root .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::before,
html[data-wh-acting] .dframe-root .dframe-sidebar > .dframe-sidebar-body:is(*, #wh)::after { opacity: 0; transition: none !important; }
[data-wh-stage] {
  position: fixed;
  z-index: 40;
  overflow: clip;
  pointer-events: none;
  font: 500 ${s.title}px/1.2 "anthropic-serif", var(--cds-font-voice);
  letter-spacing: -0.02em;
  white-space: pre;
  color: ${s.clay ? 'light-dark(#c6613f, #d97757)' : 'light-dark(#141413, #faf9f5)'};
}
[data-wh-stage] > * { position: absolute; left: 0; top: 0; }
[data-wh-stage] > p { margin: 0; padding: calc(2px + var(--wh-head)) 0 4px calc(1.2em + 8px); }
[data-wh-stage] > p > span { display: inline-block; white-space: pre; }
[data-wh-stage] > i { left: 7px; top: calc(2px + 0.1em + var(--wh-head)); width: 1em; height: 1em; }
[data-wh-stage] > i > b { display: block; width: 100%; height: 100%; background: #d97757; clip-path: ${burst}; }` : ''}
@media (prefers-reduced-motion: reduce) {
  ${name}::before, ${name}::after { transition: none !important; }
}` : ''}
${s.panel ? `
/* The panel is drawn behind the content, which is clipped to the same shape. */
${floating} > main.dframe-content {
  --wh-left: var(--wh-wide, calc(var(--df-sidebar-width, 0px) + var(--df-sidebar-left, 0px)));
  --wh-top: var(--df-chrome-bar-height, 0px);
  --wh-round: 14px;
  --wh-inner: var(--wh-round);
  background: ${s.see ? `linear-gradient(var(--wh-strip), var(--wh-strip)) right top / calc(100% - var(--wh-left)) var(--wh-top) no-repeat,
    /* The notch that the panel's round corner leaves. */
    radial-gradient(circle at 100% 100%, transparent 13.5px, var(--wh-strip) 14px) var(--wh-left) var(--wh-top) / var(--wh-round) var(--wh-round) no-repeat` : 'var(--wh-strip)'} !important;
}
${floating}[data-collapsed] > main.dframe-content { --wh-left: 0px; --wh-round: 0px; }
/* While you drag the sidebar's edge, a script sets its width here. Only these few
   elements take it, so that the rest of the page has nothing to work out again. */
@property --wh-wide { syntax: "*"; inherits: false; }
@property --wh-left { syntax: "*"; inherits: false; }
${floating} > main.dframe-content::before,
${floating} > main.dframe-content > .dframe-content-inner { --wh-left: inherit; }
/* The button that hides the sidebar. The app's icon falls between pixels, so some of
   its lines come out gray and thick. Borders always land on whole ones. */
html[data-dframe] [data-chrome-sidebar-toggle]:has(button :is([data-cds="Icon"], svg)) { position: relative; }
html[data-dframe] [data-chrome-sidebar-toggle] button :is([data-cds="Icon"], svg) { opacity: 0 !important; }
html[data-dframe] [data-chrome-sidebar-toggle]:has(button :is([data-cds="Icon"], svg))::before,
html[data-dframe] [data-chrome-sidebar-toggle]:has(button :is([data-cds="Icon"], svg))::after {
  content: "";
  position: absolute;
  z-index: 1;
  box-sizing: border-box;
  left: calc(50% - 8px);
  top: calc(50% - 7px);
  width: 16px;
  height: 14px;
  border: 1px solid light-dark(#1f1e1d, #faf9f5);
  border-radius: 3px;
  pointer-events: none;
}
html[data-dframe] [data-chrome-sidebar-toggle]:has(button :is([data-cds="Icon"], svg))::after { left: calc(50% - 3px); width: 0; border-width: 0 0 0 1px; border-radius: 0; }
html[data-dframe] [data-chrome-sidebar-toggle]:has(button:is(:disabled, [aria-disabled="true"]))::before,
html[data-dframe] [data-chrome-sidebar-toggle]:has(button:is(:disabled, [aria-disabled="true"]))::after { opacity: 0.4; }
/* The menu button, likewise. Three dots in a circle. */
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) { position: relative; }
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) [data-cds="Icon"] { position: static; color: transparent !important; }
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) [data-cds="Icon"] > * { opacity: 0 !important; }
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) [data-cds="Icon"]::before,
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) [data-cds="Icon"]::after {
  --wh-ink: light-dark(#1f1e1d, #faf9f5);
  content: "";
  position: absolute;
  box-sizing: border-box;
  left: calc(50% - 8px);
  top: calc(50% - 8px);
  width: 16px;
  height: 16px;
  border: 1px solid var(--wh-ink);
  border-radius: 50%;
  pointer-events: none;
}
html[data-dframe] :is([data-app-menu-trigger], [data-testid="topbar-windows-menu"]) [data-cds="Icon"]::after {
  left: calc(50% - 5px);
  top: calc(50% - 1px);
  width: 10px;
  height: 2px;
  border-width: 0 2px;
  border-radius: 0;
  background: linear-gradient(var(--wh-ink), var(--wh-ink)) center / 2px 100% no-repeat;
}
${s.empty ? `/* The app's title bar holds the sidebar's buttons, then the page's own title and
   buttons. Give the page's part a second row, below the empty one. With a side
   panel open, the app moves its tabs up into that same row. */
${strip} { --wh-row: 44px; }
/* The empty row only has to fit the buttons. The page's own row keeps its height. */
${strip}:not([data-popout] *) { --df-chrome-bar-height: ${low}px; }
/* The app gives the bar a height of its own, which would center the buttons lower
   on pages that put nothing in it. */
${strip}:not([data-popout] *) .dframe-chrome-bar { height: var(--df-chrome-bar-height) !important; }
/* A little air above the buttons, and above the title. */
${strip}:not([data-popout] *) .dframe-chrome-lead { translate: 0 2px; }
${strip}:not([data-popout] *, [data-collapsed]) .dframe-sidebar > .dframe-sidebar-body { padding-top: 8px; }
${strip} > main.dframe-content > .dframe-content-inner,
${strip} .dframe-chrome-bar > :not(.dframe-chrome-lead) { --df-chrome-bar-height: var(--wh-row); }
${strip}${paged} .dframe-chrome-bar {
  display: grid;
  grid-template: var(--df-chrome-bar-height) var(--wh-row) / minmax(0, 1fr);
  row-gap: 0;
  grid-auto-columns: max-content;
  align-items: center;
  height: calc(var(--df-chrome-bar-height) + var(--wh-row)) !important;
  padding-right: 12px !important;
}
${strip} { --wh-lead: calc(var(--df-sidebar-width, 0px) + var(--df-sidebar-left, 0px)); }
${strip}[data-collapsed] { --wh-lead: 0px; }
/* The switcher goes at the far end, beside the window buttons. It is no longer
   part of the sidebar there, so it stays when the sidebar is hidden. */
/* Chat/Code is a small switch after the back and forward arrows. The page script draws
   it; its knob carries a chat bubble or code brackets. It flips in a blink, since
   the title has a scene of its own to play. The app's own
   switcher lies over it unseen, both halves stacked, and the half that would switch
   takes the click. Until the drawing is in place, the app's own one shows. */
@keyframes wh-switch { from { --wh-switch: 0; } to { --wh-switch: 1; } }
${strip} [data-chrome-switcher]:not(:has(> [data-wh-switch])) { animation: wh-switch 1ms; }
${strip} [data-chrome-switcher] {
  position: relative !important; inset: auto !important; margin: 0 0 0 6px !important;
  opacity: 1 !important; visibility: visible !important; pointer-events: auto !important;
  app-region: no-drag;
}
${strip} [data-chrome-switcher]:has(> [data-wh-switch]) { width: 40px !important; min-width: 0 !important; height: 24px !important; border-radius: 12px; }
${strip} [data-chrome-switcher]:not(:has([role="radio"])) { display: none !important; }
/* Each part by itself: a wrapper without a box of its own cannot hide what it holds. */
${strip} [data-wh-switch] ~ *, ${strip} [data-wh-switch] ~ * *,
${strip} [data-wh-switch] ~ *::before, ${strip} [data-wh-switch] ~ *::after,
${strip} [data-wh-switch] ~ * *::before, ${strip} [data-wh-switch] ~ * *::after { opacity: 0 !important; transition: none !important; }
${strip} [data-chrome-switcher]:has(> [data-wh-switch]) :has([role="radio"]) { position: static !important; overflow: visible !important; pointer-events: auto !important; }
${strip} [data-chrome-switcher]:has(> [data-wh-switch]) [role="radio"] {
  position: absolute !important; inset: 0 !important; width: auto !important; height: auto !important;
  min-width: 0 !important; margin: 0 !important; aspect-ratio: auto !important; cursor: default; app-region: no-drag;
}
${strip} [data-chrome-switcher]:has(> [data-wh-switch]) [role="radio"][aria-checked="true"] { pointer-events: none !important; }
${strip} [data-chrome-switcher]:has(> [data-wh-switch]) [role="radio"][aria-checked="false"] { z-index: 2 !important; pointer-events: auto !important; }
${strip} [data-chrome-switcher]:has(> [data-wh-switch]):has(:focus-visible) { outline: 2px solid light-dark(#c6613f, #d97757); outline-offset: 2px; }
[data-wh-switch] { display: none; }
${strip} [data-wh-switch] { display: block; position: absolute; inset: 0; width: 40px; height: 24px; pointer-events: none; }
/* Only the knob moves, which goes on while the page is busy. Its symbol swaps in one
   step: a change of shape would stop halfway. */
[data-wh-switch] i, [data-wh-switch] b { position: absolute; transition: transform 0.1s ease-out; will-change: transform; }
/* The knob is see-through, so the track has a hole that goes along under it. */
[data-wh-switch] > i:first-child { left: 2px; top: 7px; width: 36px; height: 10px; border-radius: 5px; overflow: hidden; }
[data-wh-switch] b { left: -41px; top: 0; width: 100px; height: 10px; background: radial-gradient(circle at 50% 50%, transparent 11px, light-dark(#1f1e1d4d, #faf9f533) 11.5px); }
[data-wh-switch] > i:last-child { left: 0; top: 1px; width: 22px; height: 22px; border-radius: 50%; background: light-dark(#faf9f59e, #faf9f547); box-shadow: inset 0 0 0 0.5px light-dark(#1f1e1d47, #00000059); }
[data-chrome-switcher]:hover > [data-wh-switch] > i:last-child { background: light-dark(#faf9f5d1, #faf9f561); }
[data-wh-switch] svg { position: absolute; left: 3.8px; top: 3.8px; width: 14.4px; height: 14.4px; overflow: visible; }
[data-wh-switch] path {
  d: path("M12 4C7.6 4 4 7.6 4 12C4 13.4 4.3 14.7 4.9 15.9M12 4C16.4 4 20 7.6 20 12C20 16.4 16.4 20 12 20M4.9 15.9C4.6 17.3 4.3 18.6 4 20C5.4 19.7 6.7 19.4 8.1 19.1C9.3 19.7 10.6 20 12 20");
  fill: none; stroke: light-dark(#1f1e1d, #faf9f5); stroke-width: 1.95px; stroke-linecap: round; stroke-linejoin: round;
}
@media (prefers-reduced-motion: reduce) { [data-wh-switch] * { transition: none !important; } }
[data-wh-switch="code"] :is(b, i:last-child) { transform: translateX(18px); }
[data-wh-switch="code"] path {
  d: path("M7.6 6.8C5.87 8.53 4.13 10.27 2.4 12C4.13 13.73 5.87 15.47 7.6 17.2M16.4 6.8C18.13 8.53 19.87 10.27 21.6 12C19.87 13.73 18.13 15.47 16.4 17.2M13.9 5C13.47 6.57 13.03 8.13 12.6 9.7C12.2 11.23 11.8 12.77 11.4 14.3C10.97 15.87 10.53 17.43 10.1 19");
}
${strip}${paged} .dframe-chrome-bar > * { grid-row: 2; }
${strip}${paged} .dframe-chrome-bar > .dframe-chrome-lead { grid-area: 1 / 1 / 2 / -1; justify-self: start; }
${strip}${paged} .dframe-chrome-bar > .dframe-chrome-title-slot {
  grid-column: 1;
  height: 100%;
  margin-inline-start: max(0px, var(--wh-wide, var(--wh-lead)) - var(--df-chrome-bar-pad-start, 12px));
}
${strip}${paged} .dframe-chrome-bar > .dframe-chrome-page-part > * { grid-row: 2; }
${strip}${paged}:not([data-panes-to-top]) > main.dframe-content { --wh-inner: 0px; padding-top: calc(var(--df-chrome-bar-height) + var(--wh-row)) !important; }
/* Here the content starts at the panel's corner. With solid colors it would cover the curve. */
${strip}[data-panes-to-top] > main.dframe-content { --wh-inner: ${s.see ? '0px' : 'var(--wh-round)'}; padding-top: var(--df-chrome-bar-height) !important; }
/* No window buttons in that row, so nothing to leave room for. */
${strip} main [style*="--strip-end-reserve"] { --strip-end-reserve: 0px !important; }
` : `${floating} > main.dframe-content { --wh-top: 0px; --wh-round: 0px; }
`}${floating} > main.dframe-content::before {
  content: "";
  display: block;
  position: absolute;
  inset: var(--wh-top) 0 0 var(--wh-left);
  height: auto;
  border-radius: var(--wh-round) 0 0 0;
  background: color-mix(in srgb, var(--df-bg-page, var(--cds-surface-1)) ${s.chat}%, transparent);
  pointer-events: none;
}
/* The sidebar and the title bar are one surface, which the sidebar lets through. */
@media not (forced-colors: active) {
${floating}:not([data-collapsed]):has(> main.dframe-content) .dframe-sidebar.dframe-sidebar { background: none !important; }
}
${s.see ? `/* That surface is the panel's own shadow: with no blur, it fills all that is around
   the panel and follows its round corner. */
@media not (forced-colors: active) {
${floating} > main.dframe-content { background: none !important; }
${floating} > main.dframe-content::before { box-shadow: 0 0 0 9999px var(--wh-strip); }
}
` : ''}${s.see && s.chat < 100 ? `${floating} > main.dframe-content:has([data-wh-fill]):not(:has(.dframe-pane-col ~ .dframe-pane-col))::before {
  --wh-more: color-mix(in srgb, var(--cds-page-bg, var(--cds-surface-1)) ${Math.round(s.chat * 0.6)}%, transparent);
  background-image: linear-gradient(var(--wh-more), var(--wh-more));
}
` : ''}${floating} > main.dframe-content.dframe-content.dframe-content > .dframe-content-inner.dframe-content-inner {
  background: transparent !important;
  clip-path: inset(0 0 0 var(--wh-left) round var(--wh-inner) 0 0 0);
}
${floating} > main.dframe-content > .dframe-content-inner::before { display: none; }
/* No line where the sidebar ends, also when a theme brings its own glass. */
html[data-dframe] .dframe-root:not([data-collapsed], [data-experiment], [data-phone-layout]) .dframe-sidebar { border-color: transparent !important; border-image: none !important; }
` : ''}`;
  };
  const css = s => `
html[data-dframe], html[data-dframe] body, html[data-dframe] .dframe-root:not([data-engine-glass]) {
  background: transparent !important;
}
/* In the Code tab, one sheet covers the whole window, behind everything else.
   Claude clears the same one for its own see-through sidebar. */
html[data-dframe] [data-sim-native-ground]:not(.code-window [data-sim-native-ground]) {
  background-color: transparent !important;
}
/* The sidebar's color, set once for it and for the strip beside it, since
   Claude can give each of them its own idea of the same color. */
html[data-dframe] .dframe-root { --wh-tint: ${s.warm ? 'light-dark(#f0eee6, #1a1918)' : 'var(--cds-surface-sidebar, color-mix(in srgb, var(--cds-surface-0) 50%, var(--cds-surface-1)))'}; }
${s.warm ? '' : 'html[data-dframe][data-mode="dark"] .dframe-root { --wh-tint: var(--cds-surface-sidebar, color-mix(in srgb, var(--df-bg-page) 80%, black)); }'}
html[data-dframe] .dframe-root:not([data-collapsed], [data-engine-glass]) .dframe-sidebar {
  /* A gradient, like the strip's. Those get a fine grain that a plain color lacks. */
  --wh-side: color-mix(in srgb, var(--wh-tint) ${s.sidebar}%, transparent);
  background: linear-gradient(var(--wh-side), var(--wh-side)) !important;
}
/* The sidebar's body repeats its color, which would tint the glass twice. */
html[data-dframe] .dframe-root:not([data-collapsed], [data-engine-glass]) .dframe-sidebar > .dframe-sidebar-body,
html[data-dframe] .dframe-root:not([data-engine-glass]) .dframe-sidebar .dframe-nav-scroll {
  background: transparent !important;
}
/* The main panel fills the whole window, behind the sidebar too. Clear it, tint
   its title bar strip, and paint the chat color only beside the sidebar, which
   the inner element's padding makes room for. */
html[data-dframe] .dframe-root:not([data-engine-glass]) > main.dframe-content {
  --wh-strip: color-mix(in srgb, var(--wh-tint) ${s.sidebar}%, transparent);
  background: linear-gradient(var(--wh-strip), var(--wh-strip)) right top /
    calc(100% - var(--df-sidebar-width, 0px)) var(--df-chrome-bar-height, 0px) no-repeat !important;
}
html[data-dframe] .dframe-root[data-collapsed]:not([data-engine-glass]) > main.dframe-content {
  background-size: 100% var(--df-chrome-bar-height, 0px) !important;
}
html[data-dframe] .dframe-root:not([data-engine-glass]) > main.dframe-content > .dframe-content-inner {
  background: color-mix(in srgb, var(--df-bg-page, var(--cds-surface-1)) ${s.chat}%, transparent) content-box !important;
}
${s.chat < 100 ? code(s) : ''}
${style(s)}
[data-new-page-greeting-text] {
  font-family: "anthropic-serif", var(--cds-font-voice) !important;
  font-weight: ${s.weight} !important;
  font-variation-settings: "wght" ${s.weight} !important;
  font-size: ${s.size / 100}em !important;
  line-height: 1 !important;
  letter-spacing: -0.012em !important;
  font-optical-sizing: auto;
  font-kerning: normal;
  font-feature-settings: "kern" 1, "liga" 1;
  text-rendering: geometricPrecision;
}`;

  async function swap(c, text) {
    const state = pages.get(c);
    if (!state || state.text === text) return;
    const turn = ++state.turn, old = state.key;
    state.key = undefined;
    state.text = text;
    try {
      const key = await c.insertCSS(text);
      if (closed || turn !== state.turn) c.removeInsertedCSS(key).catch(() => {});
      else state.key = key;
      if (old) await c.removeInsertedCSS(old).catch(() => {});
    } catch {
      if (turn === state.turn) state.text = undefined;
    }
  }

  // Draws the Chat/Code switch inside the app's own switcher. The style asks for it
  // by an animation that plays wherever the drawing is missing.
  const flip = `(on => {
  globalThis.whFlip?.stop();
  if (!on) return;
  const make = (tag, marks, ...parts) => {
    const node = document.createElementNS('http://www.w3.org/2000/svg', tag);
    for (const [name, value] of Object.entries(marks)) node.setAttribute(name, value);
    node.append(...parts);
    return node;
  };
  const asked = event => { if (event.animationName === 'wh-switch') draw(event.target); };
  // Turns at the press. The app is slow to mark its own switch, being busy with the
  // other view, so what was asked for stands until the app agrees or lets it be.
  let asking, waiting;
  const follow = home => {
    const halves = [...home.querySelectorAll('[role="radio"]')], at = halves.findIndex(half => half.getAttribute('aria-checked') === 'true');
    if (at < 0) return;
    const now = at ? 'code' : 'chat';
    if (asking && asking !== now) return;
    settle();
    home.querySelector(':scope > [data-wh-switch]')?.setAttribute('data-wh-switch', now);
  };
  const settle = () => { asking = undefined; clearTimeout(waiting); };
  const pressed = event => {
    const home = event.button === 0 && event.target.closest?.('[data-chrome-switcher]'), drawing = home && home.querySelector(':scope > [data-wh-switch]');
    if (!drawing || asking || event.target.closest('[data-disabled], [aria-disabled="true"]')) return;
    asking = drawing.getAttribute('data-wh-switch') === 'code' ? 'chat' : 'code';
    drawing.setAttribute('data-wh-switch', asking);
    globalThis.whScene?.ahead(asking === 'code');
    const back = () => { settle(); globalThis.whScene?.ahead(null); if (home.isConnected) follow(home); };
    addEventListener('pointerup', up => { if (!home.contains(up.target)) back(); }, { capture: true, once: true });
    waiting = setTimeout(back, 5000);
  };
  document.addEventListener('pointerdown', pressed, true);
  const turns = new MutationObserver(records => { for (const home of new Set(records.map(r => r.target.closest('[data-chrome-switcher]')))) if (home) follow(home); });
  function draw(home) {
    if (home.querySelector(':scope > [data-wh-switch]')) return;
    const box = (tag, ...parts) => { const node = document.createElement(tag); node.append(...parts); return node; };
    const drawing = box('span', box('i', box('b')), box('i', make('svg', { viewBox: '0 0 24 24' }, make('path', {}))));
    drawing.setAttribute('data-wh-switch', '');
    drawing.setAttribute('aria-hidden', 'true');
    home.prepend(drawing);
    follow(home);
    turns.observe(home, { subtree: true, childList: true, attributeFilter: ['aria-checked'] });
  }
  document.addEventListener('animationstart', asked, true);
  for (const home of document.querySelectorAll('[data-chrome-switcher]')) draw(home);
  globalThis.whFlip = { stop() {
    document.removeEventListener('animationstart', asked, true);
    turns.disconnect();
    settle();
    document.removeEventListener('pointerdown', pressed, true);
    for (const node of document.querySelectorAll('[data-wh-switch]')) node.remove();
    delete globalThis.whFlip;
  } };
})`;

  // While the sidebar's edge is dragged, Claude sets the width on the sidebar itself
  // and keeps it to itself until the end. Pass it on to the panel, in the same frame.
  const edge = `(on => {
  globalThis.whEdge?.stop();
  if (!on) return;
  let side, followers = [];
  const clear = () => { for (const node of followers) node.style.removeProperty('--wh-wide'); };
  const follow = () => {
    const wide = side.isConnected && side.style.width;
    if (!wide || !wide.endsWith('px')) return clear();
    for (const node of followers) node.style.setProperty('--wh-wide', 'calc(' + wide + ' + var(--df-sidebar-left, 0px))');
  };
  const moves = new MutationObserver(follow);
  const pressed = () => {
    moves.disconnect();
    clear();
    const root = document.querySelector('.dframe-root:not([data-collapsed])');
    side = root?.querySelector('.dframe-sidebar');
    if (!side) return;
    followers = [...root.querySelectorAll(':scope > main.dframe-content, .dframe-chrome-title-slot')];
    moves.observe(side, { attributeFilter: ['style'] });
  };
  document.addEventListener('pointerdown', pressed, true);
  globalThis.whEdge = { stop() {
    document.removeEventListener('pointerdown', pressed, true);
    moves.disconnect();
    clear();
    delete globalThis.whEdge;
  } };
})`;

  // The script runs in a world of its own, out of reach of the page's code.
  function script(c, glass, bar, title, empty, panel) {
    const state = pages.get(c);
    const mode = [glass, bar, title, empty, panel].join('/');
    if (!state || state.mode === mode) return;
    state.mode = mode;
    c.executeJavaScriptInIsolatedWorld(1907, [{ code: `${under}(${glass});${bars}(${bar});${scene}(${title});${flip}(${empty});${edge}(${panel})` }]).catch(() => {});
  }

  // A click on the strip that moves the window, for the hidden spot in the title.
  // The window still moves as it always does.
  function listen(w) {
    let shifted = 0;
    const find = (view, c, x, y) => {
      if (view.webContents === c) return { x, y };
      for (const part of view.children || []) {
        const b = part.getBounds(), at = find(part, c, x + b.x, y + b.y);
        if (at) return at;
      }
    };
    const tell = async click => {
      if (closed || w.isDestroyed()) return;
      const p = electron.screen.getCursorScreenPoint(), b = w.getContentBounds();
      for (const c of pages.keys()) {
        if (c.isDestroyed() || !isPage(c) || ownerOf(c) !== w) continue;
        const at = w.webContents === c ? { x: 0, y: 0 } : find(w.contentView, c, 0, 0), zoom = c.getZoomFactor();
        const code = 'globalThis.whScene?.told(' + (p.x - b.x - at.x) / zoom + ',' + (p.y - b.y - at.y) / zoom + ',' + click + ')';
        const hit = await c.executeJavaScriptInIsolatedWorld(1907, [{ code }]).catch(() => false);
        if (hit === true && !c.isDestroyed()) c.focus();
      }
    };
    // The app already listens for the press itself, and only one can. Windows also
    // tells of a press when it asks for a pointer shape or starts moving the
    // window. It may keep the release to itself, so the next sign of it will do.
    let down = false;
    const press = () => { if (!down) tell(1); down = true; };
    const ended = () => {
      if (!down) return;
      down = false;
      setTimeout(() => { if (Date.now() - shifted > 300) tell(true); }, 0);
    };
    const hears = {
      0x20: (_, what) => { if (what.readUInt16LE(2) === 0xa1) what.readUInt16LE(0) === 2 ? press() : tell(1); },
      0x112: what => { if (what.readUInt16LE(0) === 0xf012) press(); },
      0xa2: wide => { if (wide.readUInt8(0) === 2) { press(); ended(); } },
      0x215: ended, 0x200: ended, 0x202: ended, 0xa0: ended,
    };
    const shift = () => { shifted = Date.now(); };
    w.on('move', shift);
    const mine = Object.keys(hears).map(Number).filter(id => w.hookWindowMessage && !w.isWindowMessageHooked(id));
    for (const id of mine) w.hookWindowMessage(id, hears[id]);
    return () => { w.off('move', shift); for (const id of mine) w.unhookWindowMessage(id); };
  }

  // Windows draws the window's own buttons, as tall as Claude's title bar. Keep them in
  // line with the shorter one, also when Claude sets them again for a theme or zoom.
  const low = 36, tall = 44;
  const topped = `new Promise(done => {
    const find = () => {
      const root = document.querySelector('.dframe-root[data-wco]');
      if (root) end(!root.closest('[data-popout]'));
    };
    const end = found => { eye.disconnect(); clearTimeout(limit); done(found); };
    const eye = new MutationObserver(find), limit = setTimeout(end, 30000, false);
    eye.observe(document, { subtree: true, childList: true, attributeFilter: ['data-wco'] });
    find();
  })`;
  function level(w, c) {
    const state = windows.get(w);
    if (!state || !w.setTitleBarOverlay || !settings.empty === !state.level) return;
    if (!settings.empty) return unlevel(w, state);
    if (state.asked) return;
    state.asked = true;
    c.executeJavaScriptInIsolatedWorld(1907, [{ code: topped }]).then(found => {
      state.asked = false;
      if (!found || closed || w.isDestroyed() || state.level || !settings.empty) return;
      const native = w.setTitleBarOverlay;
      const fit = look => native.call(w, look?.height ? { ...look, height: Math.round(look.height * low / tall) } : look);
      state.overlay = { native, height: Math.round(tall * c.getZoomFactor()) };
      state.level = look => { if (look?.height) state.overlay.height = look.height; return fit(look); };
      try { fit({ height: state.overlay.height }); } catch { state.level = undefined; return; }
      Object.defineProperty(w, 'setTitleBarOverlay', { configurable: true, writable: true, value: state.level });
    }).catch(() => { state.asked = false; });
  }
  function unlevel(w, state) {
    if (!state.level) return;
    if (w.setTitleBarOverlay === state.level) delete w.setTitleBarOverlay;
    state.overlay.native.call(w, { height: state.overlay.height });
    state.level = undefined;
  }

  function glaze(w) {
    if (closed || !settings || w.isDestroyed()) return;
    let state = windows.get(w);
    if (!state) {
      // Claude repaints its window color on its own. Remember what it asks for
      // and keep the window clear.
      state = { native: w.setBackgroundColor, color: w.getBackgroundColor(), material: 'system' };
      windows.set(w, state);
      const held = state;
      state.hold = color => { held.color = color; };
      Object.defineProperty(w, 'setBackgroundColor',
        { configurable: true, writable: true, value: state.hold });
      w.once('closed', () => windows.delete(w));
      state.deaf = listen(w);
    }
    try {
      if (settings.material !== state.material) {
        // Claude's window starts out with Mica.
        w.setBackgroundMaterial(settings.material === 'system' ? 'mica' : settings.material);
        state.material = settings.material;
      }
      state.native.call(w, '#00000000');
    } catch {}
  }

  function apply(c) {
    if (closed || !settings || c.isDestroyed()) return;
    if (!isPage(c)) {
      const w = [...windows.keys()].find(w => !w.isDestroyed() && w.webContents === c);
      if (w) swap(c, ground);
      return;
    }
    swap(c, css(settings));
    script(c, settings.see ? settings.menus ? 2 : 1 : 0, settings.bars, settings.title && settings.logo && settings.mascot ? settings.speed : 0, settings.empty ? 1 : 0, settings.panel ? 1 : 0);
    // Claude can load its page before attaching it to a window. Look again for
    // a short while, and stop as soon as it has one.
    const state = pages.get(c), w = ownerOf(c);
    clearTimeout(state.timer);
    if (!w) {
      if (state.tries++ < 240) state.timer = setTimeout(() => apply(c), 250);
      return;
    }
    state.tries = 0;
    glaze(w);
    level(w, c);
    if (w.webContents !== c) {
      track(w.webContents);
      swap(w.webContents, ground);
    }
  }

  function track(c) {
    if (closed || pages.has(c) || c.isDestroyed()) return;
    const state = { turn: 0, tries: 0, mode: '0/0/0' };
    // A new document starts with none of our styles.
    state.reset = () => { state.turn++; state.key = state.text = undefined; state.tries = 0; state.mode = '0/0/0'; };
    state.ready = () => apply(c);
    pages.set(c, state);
    c.on('did-navigate', state.reset);
    c.on('dom-ready', state.ready);
    c.on('did-finish-load', state.ready);
    c.once('destroyed', () => { clearTimeout(state.timer); pages.delete(c); });
    apply(c);
  }

  let ready = false;
  const created = (_, c) => { if (ready) track(c); };
  // The app repaints its window color when the mode changes. Go after it.
  const recolor = () => setTimeout(() => { for (const w of windows.keys()) glaze(w); }, 50);

  function stop() {
    if (closed) return;
    app.off('web-contents-created', created);
    nativeTheme.off('updated', recolor);
    for (const [c, state] of pages) {
      clearTimeout(state.timer);
      if (c.isDestroyed()) continue;
      c.off('did-navigate', state.reset);
      c.off('dom-ready', state.ready);
      c.off('did-finish-load', state.ready);
      if (state.key) c.removeInsertedCSS(state.key).catch(() => {});
      script(c, 0, 0, 0, 0);
    }
    closed = true;
    for (const [w, state] of windows) {
      if (w.isDestroyed()) continue;
      try {
        state.deaf?.();
        unlevel(w, state);
        if (w.setBackgroundColor === state.hold) delete w.setBackgroundColor;
        if (state.material !== 'system') w.setBackgroundMaterial('mica');
        state.native.call(w, state.color);
      } catch {}
    }
    pages.clear();
    windows.clear();
    socket.destroy();
  }

  socket.setEncoding('utf8');
  socket.on('error', stop);
  socket.on('close', stop);
  socket.on('data', text => {
    const lines = (input + text).split('\n');
    input = lines.pop();
    if (input.length > 128) return stop();
    const line = lines.at(-1);
    if (line === undefined) return;
    const m = /^(system|acrylic|mica|tabbed)\/(\d{1,3})\/(\d{1,3})\/(\d{3})\/(\d{2,3})\/([01])\/([01])\/(\d{1,2})\/(\d{1,2})\/([01])\/([01])\/([01])\/([01])\/([01])\/([01])\/(block|bar|none)\/(\d{2,3})\/([01])\/(\d{1,2})\/(\d{2,3})\/(\d{2,3})\/([01])\/([01])\/(\d{2})\/([01])\/([01])\/([01])\/([01])\/(\d{2,3})\/([01])$/.exec(line);
    if (!m) return stop();
    settings = { material: m[1], sidebar: +m[2], chat: +m[3], weight: +m[4], size: +m[5],
      panel: m[6] === '1', warm: m[7] === '1', radius: +m[8], title: +m[9],
      logo: m[10] === '1', clay: m[11] === '1', fine: m[12] === '1',
      sans: m[13] === '1', serif: m[14] === '1',
      mascot: m[15] === '1', cursor: m[16], speed: +m[17], menus: m[18] === '1', dialog: +m[19], menuOpacity: +m[20],
      dialogOpacity: +m[21], see: m[22] === '1', side: m[23] === '1',
      text: +m[24], popup: m[25] === '1',
      bars: +m[26] + 2 * m[27], empty: m[28] === '1', box: +m[29], bare: m[30] === '1' };
    if (!settings.see) settings.sidebar = settings.chat = settings.menuOpacity = settings.dialogOpacity = settings.box = 100;
    for (const c of [...pages.keys()]) apply(c);
  });
  socket.unref();
  app.on('web-contents-created', created);
  app.whenReady().then(() => {
    if (closed) return;
    nativeTheme.on('updated', recolor);
    const open = webContents.getAllWebContents();
    // With Claude open already, this can be an update. Let the version before
    // it clear up first, or it would take this one's marks away too.
    const start = () => {
      if (closed) return;
      ready = true;
      for (const c of webContents.getAllWebContents()) track(c);
    };
    if (open.length) setTimeout(start, 500); else start();
  }).catch(stop);
})LIVE";

std::string ReadSettings() {
    auto setting = WindhawkUtils::StringSetting::make(L"Glass");
    const std::wstring_view chosen = setting.get() ? setting.get() : L"";
    const char* material = chosen == L"mica"     ? "mica"
                           : chosen == L"tabbed" ? "tabbed"
                           : chosen == L"acrylic" ? "acrylic"
                                                  : "system";
    auto color = WindhawkUtils::StringSetting::make(L"TitleColor");
    const bool clay = color.get() && std::wstring_view(color.get()) == L"clay";
    auto logo = WindhawkUtils::StringSetting::make(L"CodeLogo");
    const bool mascot = !logo.get() || std::wstring_view(logo.get()) != L"burst";
    auto caret = WindhawkUtils::StringSetting::make(L"TitleCursor");
    const std::wstring_view caretName = caret.get() ? caret.get() : L"";
    const char* cursor = caretName == L"bar" ? "bar" : caretName == L"none" ? "none" : "block";
    auto number = [](PCWSTR key, int low, int high) {
        return "/" + std::to_string(std::clamp(Wh_GetIntSetting(key), low, high));
    };
    return material + number(L"SidebarOpacity", 0, 100) +
           number(L"ChatOpacity", 40, 100) + number(L"HeroWeight", 300, 800) +
           number(L"HeroSize", 80, 160) + number(L"FloatingPanel", 0, 1) +
           number(L"WarmColors", 0, 1) + number(L"ComposerRadius", 8, 28) + number(L"TitleSize", 0, 40) +
           number(L"TitleLogo", 0, 1) + (clay ? "/1" : "/0") +
           number(L"FineSidebar", 0, 1) + number(L"BrandFont", 0, 1) +
           number(L"SerifHeadings", 0, 1) + (mascot ? "/1/" : "/0/") + cursor +
           number(L"TitleSpeed", 50, 200) +
           number(L"FineMenus", 0, 1) + number(L"DialogBlur", 0, 24) +
           number(L"MenuOpacity", 30, 100) +
           number(L"DialogOpacity", 30, 100) +
           number(L"Transparency", 0, 1) +
           number(L"SidebarSerif", 0, 1) + number(L"SidebarText", 12, 18) +
           number(L"PopupSerif", 0, 1) +
           number(L"AutoHideScrollbars", 0, 1) + number(L"LargerScrollbars", 0, 1) +
           number(L"EmptyTitleBar", 0, 1) +
           number(L"ComposerOpacity", 30, 100) + number(L"Borderless", 0, 1) + "\n";
}

bool RunInContext(void* isolate, Handle context, std::string_view text) {
    if (!isolate || !context || g_terminating(isolate))
        return false;
    Handle source = nullptr, script = nullptr, result = nullptr;
    g_newString(&source, isolate, text.data(), 0, static_cast<int>(text.size()));
    if (!source)
        return false;
    g_compileScript(&script, context, source, nullptr);
    if (!script)
        return false;
    if (g_run)
        g_run(script, &result, context);
    else
        g_runWithOptions(script, &result, context, nullptr);
    return result && g_isTrue(result);
}

bool FinishIo(OVERLAPPED& op) {
    if (GetLastError() != ERROR_IO_PENDING)
        return false;
    HANDLE events[] = {g_stop, op.hEvent};
    if (WaitForMultipleObjects(2, events, FALSE, INFINITE) != WAIT_OBJECT_0 + 1)
        CancelIoEx(g_pipe, &op);
    DWORD bytes;
    return GetOverlappedResult(g_pipe, &op, &bytes, TRUE) != FALSE;
}

// Delivers settings over a private pipe that only this process may join.
// Closing the pipe tells the script to undo everything.
DWORD WINAPI SendSettings(void*) {
    HANDLE done = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!done)
        return 1;
    OVERLAPPED op{};
    op.hEvent = done;
    ULONG client = 0;
    if ((ConnectNamedPipe(g_pipe, &op) || GetLastError() == ERROR_PIPE_CONNECTED ||
         FinishIo(op)) &&
        GetNamedPipeClientProcessId(g_pipe, &client) &&
        client == GetCurrentProcessId()) {
        // The script no longer needs the hook, which sits on a busy function.
        AcquireSRWLockExclusive(&g_installLock);
        if (!g_stopping) {
            if (g_callTarget)
                Wh_RemoveFunctionHook(g_callTarget);
            if (g_callOldTarget)
                Wh_RemoveFunctionHook(g_callOldTarget);
            Wh_ApplyHookOperations();
        }
        ReleaseSRWLockExclusive(&g_installLock);

        HANDLE events[] = {g_stop, g_changed};
        std::string previous;
        while (WaitForMultipleObjects(2, events, FALSE, INFINITE) == WAIT_OBJECT_0 + 1) {
            auto line = ReadSettings();
            if (line == previous)
                continue;
            op = {};
            op.hEvent = done;
            ResetEvent(done);
            DWORD bytes;
            if (!WriteFile(g_pipe, line.data(), static_cast<DWORD>(line.size()), &bytes, &op) &&
                !FinishIo(op))
                break;
            previous = std::move(line);
        }
    }
    CloseHandle(done);
    return 0;
}

void CloseChannel() {
    if (g_worker) {
        SetEvent(g_stop);
        WaitForSingleObject(g_worker, INFINITE);
        CloseHandle(g_worker);
    }
    if (g_pipe != INVALID_HANDLE_VALUE)
        CloseHandle(g_pipe);
    if (g_changed)
        CloseHandle(g_changed);
    if (g_stop)
        CloseHandle(g_stop);
}

bool OpenChannel() {
    std::random_device random;
    const auto name = "claude-reimagined-" + std::to_string(GetCurrentProcessId()) + "-" +
                      std::to_string(random()) + "-" + std::to_string(random());
    g_stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_changed = CreateEventW(nullptr, FALSE, TRUE, nullptr);
    g_pipe = CreateNamedPipeA((R"(\\.\pipe\)" + name).c_str(),
                              PIPE_ACCESS_DUPLEX | FILE_FLAG_OVERLAPPED |
                                  FILE_FLAG_FIRST_PIPE_INSTANCE,
                              PIPE_TYPE_BYTE | PIPE_REJECT_REMOTE_CLIENTS, 1, 4096, 4096, 0,
                              nullptr);
    if (!g_stop || !g_changed || g_pipe == INVALID_HANDLE_VALUE)
        return false;
    g_bootstrap = std::string(R"BOOT((()=>{try{
      const load = process.getBuiltinModule.bind(process);
      const electron = load('module').createRequire(process.execPath)('electron');
      if (!electron?.app || !electron?.webContents || !electron?.BrowserWindow) return false;
      const socket = load('net').createConnection('\\\\.\\pipe\\)BOOT") +
                  name + "');\n(" + kLive + ")(electron,socket);return true;}catch{return false}})()";
    return true;
}

// Runs after a call into JavaScript returns, so the app's own work comes first.
void TryBootstrap(Handle* result, void* isolate, Handle context) {
    if (g_connected || g_stopping || g_runningHook || !result || !*result || !isolate ||
        g_getIsolate() != isolate)
        return;
    // These functions are busy. Try at most every 100 ms until Electron is up.
    const ULONGLONG now = GetTickCount64();
    ULONGLONG next = g_nextAttempt;
    if (now < next || !g_nextAttempt.compare_exchange_strong(next, now + 100))
        return;
    g_runningHook = true;
    if (RunInContext(isolate, context, R"CHECK((()=>{try{
        return typeof process === 'object' && process.type === 'browser' &&
          typeof process.getBuiltinModule === 'function';
    }catch{return false}})())CHECK") &&
        RunInContext(isolate, context, g_bootstrap)) {
        g_connected = true;
        Wh_Log(L"Script started");
    }
    g_runningHook = false;
}

Handle* CallHook(void* function, Handle* result, void* isolate, Handle context,
                 Handle receiver, int argc, Handle* argv) {
    auto returned = g_call(function, result, isolate, context, receiver, argc, argv);
    TryBootstrap(result, isolate, context);
    return returned;
}

Handle* CallOldHook(void* function, Handle* result, Handle context, Handle receiver,
                    int argc, Handle* argv) {
    auto returned = g_callOld(function, result, context, receiver, argc, argv);
    if (!g_connected)
        TryBootstrap(result, g_getIsolate(), context);
    return returned;
}

bool InstallHook() {
    HMODULE exe = GetModuleHandleW(nullptr);
    auto find = [exe](auto& target, PCSTR name) {
        target = reinterpret_cast<std::remove_reference_t<decltype(target)>>(
            GetProcAddress(exe, name));
        return target != nullptr;
    };
    CallFunction call;
    CallFunctionOld callOld;
    if (!find(g_getIsolate, "?GetCurrent@Isolate@v8@@SAPEAV12@XZ") ||
        !find(g_newString, "?NewFromUtf8@String@v8@@SA?AV?$MaybeLocal@VString@v8@@@2@"
                           "PEAVIsolate@2@PEBDW4NewStringType@2@H@Z") ||
        !find(g_compileScript,
              "?Compile@Script@v8@@SA?AV?$MaybeLocal@VScript@v8@@@2@V?$Local@VContext@v8@@@2@"
              "V?$Local@VString@v8@@@2@PEAVScriptOrigin@2@@Z") ||
        !find(g_isTrue, "?IsTrue@Value@v8@@QEBA_NXZ") ||
        !find(g_terminating, "?IsExecutionTerminating@Isolate@v8@@QEAA_NXZ")) {
        Wh_Log(L"This version of Claude isn't supported");
        return false;
    }
    find(g_run, "?Run@Script@v8@@QEAA?AV?$MaybeLocal@VValue@v8@@@2@V?$Local@"
                "VContext@v8@@@2@@Z");
    find(g_runWithOptions, "?Run@Script@v8@@QEAA?AV?$MaybeLocal@VValue@v8@@@2@V?$Local@"
                           "VContext@v8@@@2@V?$Local@VData@v8@@@2@@Z");
    if (!g_run && !g_runWithOptions)
        return false;
    if (find(callOld, "?Call@Function@v8@@QEAA?AV?$MaybeLocal@VValue@v8@@@2@"
                      "V?$Local@VContext@v8@@@2@V?$Local@VValue@v8@@@2@HQEAV52@@Z") &&
        WindhawkUtils::SetFunctionHook(callOld, CallOldHook, &g_callOld))
        g_callOldTarget = reinterpret_cast<void*>(callOld);
    if (find(call, "?Call@Function@v8@@QEAA?AV?$MaybeLocal@VValue@v8@@@2@PEAVIsolate@2@"
                   "V?$Local@VContext@v8@@@2@V?$Local@VValue@v8@@@2@HQEAV62@@Z") &&
        WindhawkUtils::SetFunctionHook(call, CallHook, &g_call))
        g_callTarget = reinterpret_cast<void*>(call);
    return g_callTarget || g_callOldTarget;
}

// The Store app's main process alone. Claude Code's own claude.exe lives
// elsewhere, and the app's helper processes carry --type=.
bool IsMainProcess() {
    wchar_t path[32768];
    DWORD length = GetModuleFileNameW(nullptr, path, ARRAYSIZE(path));
    if (!length || length == ARRAYSIZE(path))
        return false;
    CharLowerBuffW(path, length);
    std::wstring_view exe(path, length);
    return exe.find(L"\\windowsapps\\claude_") != exe.npos &&
           exe.ends_with(L"__pzs8sxrjxfjjc\\app\\claude.exe") &&
           !wcsstr(GetCommandLineW(), L" --type=");
}

BOOL Wh_ModInit() {
    if (!IsMainProcess())
        return FALSE;
    if (OpenChannel() && InstallHook())
        return TRUE;
    CloseChannel();
    return FALSE;
}

void Wh_ModAfterInit() {
    g_worker = CreateThread(nullptr, 0, SendSettings, nullptr, 0, nullptr);
}

void Wh_ModSettingsChanged() {
    SetEvent(g_changed);
}

void Wh_ModBeforeUninit() {
    g_stopping = true;
    SetEvent(g_stop);
    AcquireSRWLockExclusive(&g_installLock);
    ReleaseSRWLockExclusive(&g_installLock);
    if (g_worker)
        WaitForSingleObject(g_worker, INFINITE);
}

void Wh_ModUninit() {
    CloseChannel();
}
