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

#define UK_BSLS KC_NUBS // (backslash) On Windows
#define UK_BSLS_M KC_BACKSLASH // (backslash) on Mac
#define UK_HASH KC_NUHS // # on Windows
#define UK_HASH_M LALT(KC_3) // # on Mac

#define UK_DQUO S(KC_2)    // "
#define UK_PND  S(KC_3)    // £
#define UK_EURO ALGR(KC_4)    //

#define UK_TILD S(KC_NUHS) // ~
#define UK_NOT  S(KC_GRV)  // ¬
#define UK_AT   S(KC_QUOT) // @
#define UK_COLN S(KC_SCLN) // :

#define GUI_A LGUI_T(KC_A)
#define CTL_A LCTL_T(KC_A)
#define ALT_R LALT_T(KC_R)
#define CTL_S LCTL_T(KC_S)
#define GUI_S LGUI_T(KC_S)
#define LT1_T LT(1, KC_T)
#define SHF_T LSFT_T(KC_T)

#define GUI_O LGUI_T(KC_O)
#define CTL_O LCTL_T(KC_O)
#define ALT_I LALT_T(KC_I)
#define CTL_E LCTL_T(KC_E)
#define GUI_E LGUI_T(KC_E)
#define LT1_N LT(1, KC_N)
#define SHF_N LSFT_T(KC_N)

#define GUI_0 LGUI_T(KC_0)
#define CTL_0 LCTL_T(KC_0)
#define ALT_4 LALT_T(KC_4)
#define CTL_5 LCTL_T(KC_5)
#define GUI_5 LGUI_T(KC_5)
#define SHF_6 LSFT_T(KC_6)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                   ,-----------------------------------------------------.
      KC_ESC,    KC_Q,    KC_W,    KC_F,    KC_P,    KC_B,                         KC_J,    KC_L,    KC_U,    KC_Y, KC_SCLN,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,   CTL_A,   ALT_R,   GUI_S,   KC_T,    KC_G,                         KC_M,     KC_N,   GUI_E,   ALT_I,   CTL_O, KC_QUOTE,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LCTL,   KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H, KC_COMM,  KC_DOT, KC_SLSH, UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           MO(2),   OS_LSFT, KC_ENT,     KC_SPC,  KC_BSPC,  MO(3)
                                      //`--------------------------'  `--------------------------'
  ),

    [1] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC,    KC_Q,    KC_W,    KC_F,    KC_P,    KC_B,                         KC_J,    KC_L,    KC_U,    KC_Y, KC_SCLN,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,   GUI_A,   ALT_R,   CTL_S,   KC_T,    KC_G,                         KC_M,     KC_N,   CTL_E,   ALT_I,   GUI_O, KC_QUOTE,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LGUI,   KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H, KC_COMM,  KC_DOT, KC_SLSH, UK_BSLS_M,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           MO(2),   OS_LSFT, KC_ENT,     KC_SPC,  KC_BSPC,  MO(3)
                                      //`--------------------------'  `--------------------------'
),

    [2] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC, KC_ASTR,  KC_GRV, UK_EURO, KC_CIRC, KC_PLUS,                      KC_LCBR,  KC_DLR, KC_EXLM,  UK_PND, KC_RCBR,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB, KC_LALT, UK_TILD,   UK_AT, KC_PERC,  KC_EQL,                      KC_LPRN, KC_UNDS, UK_HASH_M, UK_COLN, KC_RPRN,   KC_AT,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_LCTL, KC_DOT,  UK_NOT, XXXXXXX, XXXXXXX, KC_MINS,                      KC_LBRC, KC_AMPR, KC_COMM,  KC_DOT, KC_RBRC, UK_BSLS_M,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                         _______,  OS_LSFT, KC_ENT,     KC_SPC,  KC_BSPC,  OSL(4)
                                      //`--------------------------'  `--------------------------'
  ),


    [3] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC, KC_ASTR,    KC_7,    KC_8,    KC_9, KC_PLUS,                      KC_LCBR,  KC_DLR,   KC_UP,  UK_PND, KC_RCBR,  KC_DEL,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,   CTL_0,   ALT_4,   GUI_5,    KC_6,  KC_EQL,                      KC_LPRN, KC_LEFT, KC_DOWN,KC_RIGHT, KC_RPRN,   KC_AT,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     KC_LCTL,  KC_DOT,    KC_1,    KC_2,    KC_3, KC_MINS,                      KC_LBRC, KC_AMPR,   KC_F4,  KC_DOT, KC_RBRC, UK_BSLS_M,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           OSL(4), OS_LSFT, KC_ENT,      KC_SPC, KC_BSPC, _______
                                      //`--------------------------'  `--------------------------'
  ),

    [4] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
       KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,                        KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  KC_F12,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      XXXXXXX, RM_TOGG, RM_HUEU, RM_SATU, RM_VALU,  KC_EQL,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
       TO(6), RM_NEXT, RM_HUED, RM_SATD, RM_VALD, KC_MINS,                      XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, QK_BOOT,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                           TO(0), KC_LSFT,  KC_ENT,     KC_SPC, KC_BSPC,   TO(1)
                                      //`--------------------------'  `--------------------------'
  ),

    [5] = LAYOUT_split_3x6_3(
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


    [6] = LAYOUT_split_3x6_3(
  //,-----------------------------------------------------.                    ,-----------------------------------------------------.
      KC_ESC,  KC_Q,     KC_W,    KC_F,    KC_P,    KC_B,                         KC_J,   KC_L,    KC_U,    KC_Y,  KC_SCLN,  TO(0),
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      KC_TAB,  KC_LCTL,  KC_R,    KC_S,    KC_T,    KC_G,                         KC_M,    KC_N,    KC_E,   KC_I,   KC_O,     KC_QUOTE,
  //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
      MO(7),   KC_Z,     KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H,  KC_COMM,  KC_DOT, KC_SLSH,  UK_BSLS,
  //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
                                          KC_ENT, KC_LSFT,  KC_SPC,     KC_SPC, KC_BSPC,  XXXXXXX
                                      //`--------------------------'  `--------------------------'
  ),

    [7] = LAYOUT_split_3x6_3(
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
