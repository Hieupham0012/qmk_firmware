/* Copyright 2024 RarePotato8DE
 * ... (Phần bản quyền) ...
 */

#include QMK_KEYBOARD_H

#define ____ KC_TRNS
#define XXXX KC_NO

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // Hàng 0: [Trống] | Lên    | Encoder Click (Nhấn)
    // Hàng 1: Trái    | [Trống] | Phải
    // Hàng 2: [Trống] | Dưới   | [Trống]
    [0] = LAYOUT_ortho_3x3(
        XXXX,    XXXX,   KC_MUTE,
        XXXX, KC_UP,    XXXX,
        KC_LEFT,    KC_DOWN, KC_RGHT
    ),
    [1] = LAYOUT_ortho_3x3(
        ____,    ____,    ____,
        ____,    ____,    ____,
        ____,    ____,    ____
    )
};

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [0] =   { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [1] =   { ENCODER_CCW_CW(____, ____) }
};
#endif