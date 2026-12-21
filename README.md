# Keymap

A combo-infused keymap for various QMK & ZMK boards, including: OLKB Planck v6, Boardsource Equals 48, Corne-ish Zen 3x5, and Ferris Sweep

![A picture of a 3x5 split keymap](./keymap.png)

[Link to keyboard-layout-editor](http://www.keyboard-layout-editor.com/#/gists/39d751b9dc2e97a37b8e29fe4aa87cc5)

## Features

The keymap has the following benefits:

- 36 key optimized (34 on [Sweep](./sweep/cradio.keymap))
- Colemak DHm base layer
- Convenient combos for symbols
- Home-row modifiers on both hands
- Macros for quickly taking a screenshot/viewing clipboard history (Alfred)
- Useful CAPSWORD instead of useless CAPSLOCK
- Only three total layers!

## Corne-ish Zen controls

- Tap for the characters shown above. Hold a top-row key for 200 ms to type a digit (`Q W F P B` → `1 2 3 4 5`, `J L U Y '` → `6 7 8 9 0`). Hold `H , . /` for `← ↓ ↑ →`. Holding these keys no longer repeats the tapped character.
- All 28 symbol combos work on the base layer. NAV has none. On NUM only the colon combo remains, on F4 + F5 (the R + S positions), for typing times.
- The rightmost thumb key shown as Delete sends Right Control on the base layer. Bind it to push-to-talk in your dictation app. Hold Space for NAV and press the same thumb key for forward Delete.
- Hold Space and press comma or period for volume down or up. Add Shift (A on NAV) for screen brightness down or up. Shift now selects brightness even with Option held, so these keys no longer send the macOS fine volume shortcut.

## Inspiration

Ideas for this keymap were drawn from the below resources:

- [Colemak Mod-DH](https://colemakmods.github.io/mod-dh/)
- [The Miryoku layout](https://github.com/manna-harbour/qmk_firmware/tree/miryoku/users/manna-harbour_miryoku)
- [Skychil's Kombol layout](https://github.com/skychil/kombol)
- [Jonas Hietala's T-34 layout](https://www.jonashietala.se/blog/2021/06/03/the-t-34-keyboard-layout/)
- [Precondition's home row mods writeup](https://precondition.github.io/home-row-mods)
- [gBoard's combo library](http://combos.gboards.ca/docs/install/)
