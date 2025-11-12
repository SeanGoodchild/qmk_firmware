/*
Copyright 2019 @foostan
Copyright 2020 Drashna Jaelre <@drashna>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/


#include QMK_KEYBOARD_H

#define ALT_Y LALT_T(KC_Y)
#define ALT_Q LALT_T(KC_Q)
#define GUI_J LGUI_T(KC_J)

#define UK_BSLS KC_NUBS // (backslash)
#define UK_HASH KC_NUHS // #
#define UK_DQUO S(KC_2)    // "
#define UK_PND  S(KC_3)    // £
#define UK_EURO ALGR(KC_4)    // €
#define UK_TILD S(KC_NUHS) // ~
#define UK_NOT  S(KC_GRV)  // ¬
#define UK_AT   S(KC_QUOT) // @
#define UK_COLN S(KC_SCLN) // :

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC,    KC_Q,    KC_W,    KC_F,    KC_P,    KC_B,                        GUI_J,    KC_L,    KC_U,   ALT_Y, KC_SCLN,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,    KC_A,    KC_R,    KC_S,    KC_T,    KC_G,                         KC_M,    KC_N,    KC_E,    KC_I,    KC_O,KC_QUOTE,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LCTL,   KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H, KC_COMM,  KC_DOT, KC_SLSH, UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           MO(1),   KC_LSFT, KC_ENT,     KC_SPC,  KC_BSPC,  MO(2)
                                      //`--------------------------'  `--------------------------'
  ),


    [1] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC, KC_ASTR,  KC_GRV, UK_EURO, KC_CIRC, KC_PLUS,                      KC_LCBR,  KC_DLR, KC_EXLM,  UK_PND, KC_RCBR,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB, KC_LALT, UK_TILD,   UK_AT, KC_PERC,  KC_EQL,                      KC_LPRN, KC_UNDS, UK_HASH, UK_COLN, KC_RPRN,   KC_AT,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LCTL, KC_DOT,  UK_NOT, XXXXXXX, XXXXXXX, KC_MINS,                      KC_LBRC, KC_AMPR, KC_COMM,  KC_DOT, KC_RBRC, UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                         _______,  KC_LSFT, KC_ENT,     KC_SPC,  KC_BSPC,  OSL(3)
                                      //`--------------------------'  `--------------------------'
  ),


    [2] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC, KC_ASTR,    KC_7,    KC_8,    KC_9, KC_PLUS,                      KC_LCBR,  KC_DLR,   KC_UP,  UK_PND, KC_RCBR,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,    KC_0,    KC_4,    KC_5,    KC_6,  KC_EQL,                      KC_LPRN, KC_LEFT, KC_DOWN,KC_RIGHT, KC_RPRN,   KC_AT,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     KC_LCTL,  KC_DOT,    KC_1,    KC_2,    KC_3, KC_MINS,                      KC_LBRC, KC_AMPR,   KC_F4,  KC_DOT, KC_RBRC, UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           OSL(3), KC_LSFT, KC_ENT,      KC_SPC, KC_BSPC, _______
                                      //`--------------------------'  `--------------------------'
  ),

    [3] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,                        KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  KC_F12,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     XXXXXXX, RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI,  KC_EQL,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
       TO(5), RGB_MOD, RGB_HUD, RGB_SAD, RGB_VAD, KC_MINS,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           TO(0), KC_LSFT,  KC_ENT,     KC_SPC, KC_BSPC,   TO(0)
                                      //`--------------------------'  `--------------------------'
  ),

    [4] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC,    KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                         KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,  TO(0),
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,    KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                         KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     KC_LCTL,    KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                         KC_N,    KC_M, KC_COMM,  KC_DOT, KC_SLSH, KC_LGUI,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          KC_ENT, KC_LSFT,  KC_SPC,     KC_SPC, KC_BSPC,  XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),


    [5] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC,  KC_Q,     KC_W,    KC_F,    KC_P,    KC_B,                         GUI_J,   KC_L,    KC_U,   ALT_Y,  KC_SCLN,  TO(0),
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,  KC_LCTL,  KC_R,    KC_S,    KC_T,    KC_G,                         KC_M,    KC_N,    KC_E,   KC_I,   KC_O,     KC_QUOTE,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      MO(6),   KC_Z,     KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H,  KC_COMM,  KC_DOT, KC_SLSH,  UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          KC_ENT, KC_LSFT,  KC_SPC,     KC_SPC, KC_BSPC,  XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [6] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      XXXXXXX,  XXXXXXX,  KC_F1,   KC_F2,   KC_F3,   KC_F4,                    XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, TO(0),
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX,  XXXXXXX,  KC_1,    KC_2,    KC_3,    KC_4,                       XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     XXXXXXX,  XXXXXXX,   KC_X,    KC_C,    KC_D,    KC_V,                      XXXXXXX,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          KC_ENT, KC_LSFT,  KC_SPC,     XXXXXXX, XXXXXXX, XXXXXXX
                                      //`--------------------------'  `--------------------------'
  )
};
