# Keymap

One four-layer Colemak DHm layout for the [Corne-ish Zen](./zen/corneish_zen.keymap), [Ferris Sweep](./sweep/cradio.keymap), [OLKB Planck v6](./planck/keymap.c) and [Boardsource Equals 48](./equals/keymap.c).

![Corne-ish Zen with Base, Navigation, Numpad and System layers. Gold symbols sit between the two keys that trigger them.](./keymap.png)

Download [keymap.json](./keymap.json) and open it in [Keyboard Layout Editor](https://www.keyboard-layout-editor.com/) to edit the four-layer diagram. The [original three-layer layout](https://www.keyboard-layout-editor.com/#/gists/39d751b9dc2e97a37b8e29fe4aa87cc5) is still available for reference.

## Shared controls

The diagram shows the 36-key Zen. All four boards use the same 30 typing positions. On Planck and Equals, skip the two middle lighting columns when reading the diagram.

- Hold a home-row modifier or a layer thumb key for 200 ms to use its lower legend.
- All 28 symbol combos work only on Base. Press both keys within 40 ms.
- Bind Right Control to push-to-talk in your dictation app. On Zen, Planck and Equals, the Voice thumb sends Right Control on Base and forward Delete on NAV and NUM.
- Hold Space for NAV. Use Q, W, F, P or B for ⌘1–5, and comma or period for volume down or up. Add Option and Shift for finer volume adjustments on macOS.
- Hold Backspace for NUM. Use the left hand to navigate and edit while entering numbers with the right. The left Enter key lets you submit without moving your right thumb.

```text
NUM
-      -     -     -      Del       =     7    8    9    +
Left   Down  Up    Right  Bksp      *     4    5    6    -
Undo   ,     .     :      Enter     0     1    2    3    /
             Esc   Space  Tab       Enter NUM  Del

SYS
BT1    BT2   BT3   BT4    BT5       -     F7   F8   F9   F10
Shift  Ctrl  Opt   Cmd    -         -     F4   F5   F6   F11
Clear  Bri−  Bri+  Mute   Reset     -     F1   F2   F3   F12
             -     SYS    -         -     SYS  -
```

Hold Space and Backspace in either order for SYS. Press X or C to lower or raise display brightness, or D to toggle audio mute. Tapping the second thumb still sends its usual character. Release either thumb to return to the other layer.

## Board differences

- **Zen Backspace** repeats when Shift is already down. On Base, hold A or O for 200 ms, then hold the Backspace thumb. On NAV, hold A for Shift first. The keyboard masks Shift while sending Backspace. Release Backspace to stop repeating. Without Shift, the thumb still taps for Backspace and holds for NUM.
- **Zen trial** adds 200 ms holds on Base. Hold `Q W F P B` for `1 2 3 4 5`, `J L U Y '` for `6 7 8 9 0`, or `H , . /` for `← ↓ ↑ →`. Tap for the usual letters and punctuation. These extra holds apply only to Zen.
- **Sweep** has four thumbs. Double-tap Tab for Escape or Enter for forward Delete. Hold Enter for voice. Allow about 370 ms before speaking because the 170 ms double-tap window comes before the 200 ms hold. NUM + B also sends forward Delete.
- **Zen and Sweep** use SYS + Q, W, F, P or B to select Bluetooth profiles 1–5. Hold Z on SYS for two seconds to forget the selected profile's pairing.
- **Planck and Equals** leave those five profile keys blank. Hold Z on SYS for two seconds to enter the bootloader for flashing. The center columns adjust keyboard hue, saturation and brightness on Base. The lighting toggle and mode keys stay at the bottom corners on Planck and the bottom center on Equals.

On every board, hold V on SYS for two seconds to restart the keyboard. For both Z and V, keep both layer thumbs down. Releasing either thumb or the action key early cancels the action.

## Inspiration

Ideas for this keymap were drawn from the below resources:

- [Colemak Mod-DH](https://colemakmods.github.io/mod-dh/)
- [The Miryoku layout](https://github.com/manna-harbour/qmk_firmware/tree/miryoku/users/manna-harbour_miryoku)
- [Skychil's Kombol layout](https://github.com/skychil/kombol)
- [Jonas Hietala's T-34 layout](https://www.jonashietala.se/blog/2021/06/03/the-t-34-keyboard-layout/)
- [Precondition's home row mods writeup](https://precondition.github.io/home-row-mods)
- [gBoard's combo library](http://combos.gboards.ca/docs/install/)
