# Keymap

A combo-infused keymap for various QMK & ZMK boards, including: OLKB Planck v6, Boardsource Equals 48, Corne-ish Zen 3x5, and Ferris Sweep

![Corne-ish Zen with Base, Navigation, Numpad and System layers. Gold symbols sit between the two keys that trigger them.](./keymap.png)

Download [keymap.json](./keymap.json) and open it in [Keyboard Layout Editor](https://www.keyboard-layout-editor.com/) to edit the four-layer diagram. The [original three-layer layout](https://www.keyboard-layout-editor.com/#/gists/39d751b9dc2e97a37b8e29fe4aa87cc5) is still available for reference.

## Features

The keymap has the following benefits:

- 36 key optimized (34 on [Sweep](./sweep/cradio.keymap))
- Colemak DHm base layer
- Convenient combos for symbols
- Home-row modifiers on both hands
- Macros for quickly taking a screenshot/viewing clipboard history (Alfred)
- Useful CAPSWORD instead of useless CAPSLOCK

## Corne-ish Zen controls

- Tap for the characters shown above. Hold a top-row key for 200 ms to type a digit (`Q W F P B` → `1 2 3 4 5`, `J L U Y '` → `6 7 8 9 0`). Hold `H , . /` for `← ↓ ↑ →`. Holding these keys no longer repeats the tapped character.
- All 28 symbol combos work only on the base layer.
- The Voice thumb key sends Right Control on the base layer. Bind it to push-to-talk in your dictation app. Hold Space for NAV and press the same thumb key for forward Delete.
- Hold Space and press comma or period for volume down or up. Add Shift (A on NAV) for screen brightness down or up. Shift now selects brightness even with Option held, so these keys no longer send the macOS fine volume shortcut.
- Hold Backspace for NUM. Use the left hand to navigate and edit while entering numbers with the right. The left Enter key lets you submit without moving your right thumb.

```text
NUM
Home   PgDn  PgUp  End    Del       =     7    8    9    +
Left   Down  Up    Right  Bksp      *     4    5    6    -
Undo   ,     .     :      Enter     0     1    2    3    /
             Esc   Space  Tab       Enter NUM  Del

SYS
BT1    BT2   BT3   BT4    BT5       -     F7   F8   F9   F10
Shift  Ctrl  Opt   Cmd    -         -     F4   F5   F6   F11
Clear  -     -     -      Reset     -     F1   F2   F3   F12
             -     SYS    -         -     SYS  -
```

Hold Space and Backspace in either order for SYS. Tapping the second thumb still sends its usual character. Release either thumb to return to the other layer.

On SYS, press Q, W, F, P or B to select Bluetooth profile 1–5. Keep both thumbs down and hold Z for two seconds to forget the selected profile's pairing, or V for two seconds to reset the keyboard. Releasing a thumb or the action key early cancels the action.

## Inspiration

Ideas for this keymap were drawn from the below resources:

- [Colemak Mod-DH](https://colemakmods.github.io/mod-dh/)
- [The Miryoku layout](https://github.com/manna-harbour/qmk_firmware/tree/miryoku/users/manna-harbour_miryoku)
- [Skychil's Kombol layout](https://github.com/skychil/kombol)
- [Jonas Hietala's T-34 layout](https://www.jonashietala.se/blog/2021/06/03/the-t-34-keyboard-layout/)
- [Precondition's home row mods writeup](https://precondition.github.io/home-row-mods)
- [gBoard's combo library](http://combos.gboards.ca/docs/install/)
