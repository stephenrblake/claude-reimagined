# Claude, Rethought

| Before | After |
|:---:|:---:|
| [![The original Claude app in dark mode, with plain dark gray panels](https://raw.githubusercontent.com/stephenrblake/claude-rethought/main/screenshots/claude-original-dark.png)](https://raw.githubusercontent.com/stephenrblake/claude-rethought/main/screenshots/claude-original-dark.png) | [![The Claude app in dark mode, showing Claude Code with a colorful wallpaper visible through the sidebar, the conversation and the message box](https://raw.githubusercontent.com/stephenrblake/claude-rethought/main/screenshots/claude-rethought-dark-2.webp)](https://raw.githubusercontent.com/stephenrblake/claude-rethought/main/screenshots/claude-rethought-dark-2.webp) |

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

For something quieter, set **Switching between Chat and Code** to the quick slide: "Code" just slides out from under "Claude", and back.

You can also pick him up and drop him somewhere. He'll find his own way home.

Choose the title's color, logo, cursor and animation speed. The animations stay off if Windows animation effects are off.

### Type and color

- **Anthropic Sans everywhere** replaces the Windows system font.
- **Serif sidebar**, **Serif menus and dialogs** and **Serif headings in replies** use Anthropic Serif, each with its own switch. Only the headings start on.
- The open chat's title is set in Anthropic Serif.
- **Color tone** replaces plain white and gray with Anthropic's ivory and near-black, or something warmer: oat and brown-gray, or cream and cocoa. Each has a light and a dark version.
  When nothing is see-through, because Transparency or Windows' Transparency effects are off, it tunes the colors as a set, like Claude's earlier design: the sidebar a step darker than the chat, warm ink for the sidebar, replies and title, and warm borders and menus.

The mod uses the fonts that come with the Claude app. For serif replies, choose the serif chat font in Claude's own settings.

### Layout

- **Empty title bar** clears the top of the window, leaving the sidebar's buttons, a compact Chat and Code switch, and the window controls.
- **Raised chat panel** sets the chat in its own panel with a rounded corner.
- **Refined sidebar** and **Refined menus** adjust type, spacing and colors.
- **Plan usage in the title bar** shows the usage from the sidebar's plan wheel and when it resets, read from what Claude already shows. A dot beside it turns from green to yellow to red as you use more. Click it for Claude's usage card. It needs the empty title bar.
- **Compact mode** tightens rows and gaps in the sidebar, menus and the floating session panel.
- **Thinking shimmer** (off at first) brings back the light that sweeps across status text while Claude works.
- **No outlines** replaces thin borders with soft shadows and faint fills.
- **Scrollbars** can auto-hide, be larger, or both, and then have no arrows. Both is the default.

All of these except **Thinking shimmer** start on. You can also change the sidebar's text size and the message box's corners.

## Transparency

**Transparency** is the main switch. While it's off, the settings below have no effect, except for the blur behind dialogs.

With **Transparency effects** off in Windows, dialogs and menus are solid and the rest stays as set. With **Animation effects** off, Clawd stays still.

| Setting | Starts at | What it does |
|---|---|---|
| Glass | Claude's own | Keeps the app's Mica, or uses Acrylic, Mica or Mica Alt |
| Sidebar opacity | 50% | 0 is clear and 100 is solid |
| Chat opacity | 70% | Goes down to 40% |
| Page opacity | 80% | Library, Plugins and similar pages |
| Code opacity | 100% | Files and code in the Code tab's side panels |
| Menu opacity | 55% | Blurs what's behind. Needs **Refined menus** |
| Dialog opacity, with blur | 85% | Only while the blur behind dialogs is on |
| Message box opacity | 65% | Goes down to 30% |
| Blur behind dialogs | 8 px | Blurs the window instead of darkening it. 0 turns it off |

Works well with [DWMBlurGlass](https://github.com/Maplespe/DWMBlurGlass). Leave **Glass** on Claude's own to use it.

## Compatibility

Needs Windows 11 22H2 or later and the x64 Microsoft Store version of Claude.

The mod changes how the app looks while it runs. It doesn't change the app's files. Permission requests keep their wording and buttons. With **Transparency** on, their card is a little see-through over a heavy blur, so what's behind never shows as words. A Claude update can break some of the styling until the mod catches up.

## How it works

The mod runs inside Claude's main process. Once Claude has started, it:

- sets the window's glass and lets it show through,
- adds a style sheet to each page, and
- runs small scripts for the title, Clawd and the usage indicator, kept apart from Claude's own scripts.

Your settings reach these over a local pipe that only Claude, running as you, can open. Nothing is downloaded and nothing is sent anywhere: the usage indicator only reads what Claude already shows on screen. Turning the mod off or removing it undoes everything in the open windows.
