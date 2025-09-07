#include QMK_KEYBOARD_H

// 1 row × 3 columns
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
         KC_C, KC_A, KC_B, KC_D, KC_E  // D5 -> A, D7 -> B, D16 -> C
    )
};
