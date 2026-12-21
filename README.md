# Claude, Rethought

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
