#include QMK_KEYBOARD_H
#include "g/keymap_combo.h"

enum layers { BASE, NAVR, NUMP, SYST };
enum custom_keycodes { HOLD_BOOT = SAFE_RANGE, HOLD_RESET };

// Clipboard shortcuts
#define U_UND LCMD(KC_Z)
#define U_CUT LCMD(KC_X)
#define U_CPY LCMD(KC_C)
#define U_PST LCMD(KC_V)
#define U_RDO SCMD(KC_Z)
#define U_CLP LCTL(LCMD(KC_C))
#define U_SST LSFT(LCMD(KC_4))

#define NAV_SPC LT(NAVR, KC_SPC)
#define NUM_BSP LT(NUMP, KC_BSPC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [BASE] = LAYOUT_ortho_4x12(
    KC_Q,         KC_W,         KC_F,         KC_P,         KC_B,   RM_HUED, RM_HUEU, KC_J,   KC_L,         KC_U,         KC_Y,         KC_QUOT,
    LSFT_T(KC_A), LCTL_T(KC_R), LALT_T(KC_S), LGUI_T(KC_T), KC_G,   RM_SATD, RM_SATU, KC_M,   LGUI_T(KC_N), LALT_T(KC_E), LCTL_T(KC_I), LSFT_T(KC_O),
    KC_Z,         KC_X,         KC_C,         KC_D,         KC_V,   RM_VALD, RM_VALU, KC_K,   KC_H,         KC_COMM,      KC_DOT,       KC_SLSH,
    KC_NO,        KC_NO,        KC_ESC,       NAV_SPC,      KC_TAB, RM_TOGG, RM_NEXT, KC_ENT, NUM_BSP,      KC_RCTL,      KC_NO,        KC_NO
  ),
  [NAVR] = LAYOUT_ortho_4x12(
    LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), KC_NO, KC_NO, CW_TOGG, KC_HOME, KC_PGDN, KC_PGUP, KC_END,
    KC_LSFT,    KC_LCTL,    KC_LALT,    KC_LGUI,    U_CLP,      KC_NO, KC_NO, U_SST,   KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT,
    U_UND,      U_CUT,      U_CPY,      U_PST,      U_RDO,      KC_NO, KC_NO, KC_MPLY, KC_MPRV, KC_VOLD, KC_VOLU, KC_MNXT,
    KC_NO,      KC_NO,      KC_ESC,     KC_TRNS,    KC_TAB,     KC_NO, KC_NO, KC_ENT,  NUM_BSP, KC_DEL,  KC_NO,   KC_NO
  ),
  [NUMP] = LAYOUT_ortho_4x12(
    KC_NO,   KC_NO,   KC_NO,  KC_NO,   KC_DEL,  KC_NO, KC_NO, KC_EQL,  KC_7,    KC_8,   KC_9,  KC_PLUS,
    KC_LEFT, KC_DOWN, KC_UP,  KC_RGHT, KC_BSPC, KC_NO, KC_NO, KC_ASTR, KC_4,    KC_5,   KC_6,  KC_MINS,
    U_UND,   KC_COMM, KC_DOT, KC_COLN, KC_ENT,  KC_NO, KC_NO, KC_0,    KC_1,    KC_2,   KC_3,  KC_SLSH,
    KC_NO,   KC_NO,   KC_ESC, NAV_SPC, KC_TAB,  KC_NO, KC_NO, KC_ENT,  KC_TRNS, KC_DEL, KC_NO, KC_NO
  ),
  [SYST] = LAYOUT_ortho_4x12(
    KC_NO,     KC_NO,   KC_NO,   KC_NO,   KC_NO,      KC_NO, KC_NO, KC_NO, KC_F7,   KC_F8, KC_F9, KC_F10,
    KC_LSFT,   KC_LCTL, KC_LALT, KC_LGUI, KC_NO,      KC_NO, KC_NO, KC_NO, KC_F4,   KC_F5, KC_F6, KC_F11,
    HOLD_BOOT, KC_BRID, KC_BRIU, KC_MUTE, HOLD_RESET, KC_NO, KC_NO, KC_NO, KC_F1,   KC_F2, KC_F3, KC_F12,
    KC_NO,     KC_NO,   KC_NO,   KC_TRNS, KC_NO,      KC_NO, KC_NO, KC_NO, KC_TRNS, KC_NO, KC_NO, KC_NO
  )
};

bool combo_should_trigger(uint16_t combo_index, combo_t *combo, uint16_t keycode, keyrecord_t *record) {
    return get_highest_layer(layer_state) == BASE;
}

// Releasing either layer thumb or the maintenance key cancels the hold.
static uint16_t pending_action = KC_NO;
static uint16_t started_at;

layer_state_t layer_state_set_user(layer_state_t state) {
    state = update_tri_layer_state(state, NAVR, NUMP, SYST);
    if (get_highest_layer(state) != SYST) {
        pending_action = KC_NO;
    }
    return state;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode != HOLD_BOOT && keycode != HOLD_RESET) {
        return true;
    }
    if (record->event.pressed && layer_state_is(SYST)) {
        pending_action = keycode;
        started_at = timer_read();
    } else {
        pending_action = KC_NO;
    }
    return false;
}

void matrix_scan_user(void) {
    if (pending_action == KC_NO || timer_elapsed(started_at) < 2000) {
        return;
    }
    uint16_t action = pending_action;
    pending_action = KC_NO;
    if (action == HOLD_BOOT) {
        reset_keyboard();
    } else {
        soft_reset_keyboard();
    }
}

// See: https://docs.qmk.fm/#/squeezing_avr?id=magic-functions
uint16_t keycode_config(uint16_t keycode) {
    return keycode;
}

uint8_t mod_config(uint8_t mod) {
    return mod;
}
