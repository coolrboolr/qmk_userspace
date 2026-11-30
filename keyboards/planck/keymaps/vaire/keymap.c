#include QMK_KEYBOARD_H

#define SNAP_LEFT    LCTL(LALT(KC_LEFT))
#define SNAP_RIGHT   LCTL(LALT(KC_RGHT))
#define SNAP_UP      LCTL(LALT(KC_UP))
#define SNAP_DOWN    LCTL(LALT(KC_DOWN))
#define SNAP_FILL    LCTL(LALT(KC_ENT))
#define DESK_LEFT    LCTL(LGUI(KC_LEFT))
#define DESK_RIGHT   LCTL(LGUI(KC_RGHT))
#define SLEEP_LOCK   LGUI(LCTL(KC_Q))
#define SCREENSHOT   LALT(KC_H)
#define EMOJI        LCTL(LGUI(KC_SPC))
#define APP_EXPOSE   LCTL(KC_DOWN)
#define SHOT_TOOLBAR LGUI(LSFT(KC_5))
#define SHOT_CLIP    LCTL(LGUI(LSFT(KC_4)))

enum custom_keycodes {
    GLOBE = SAFE_RANGE,
};

enum tap_dances {
    TD_RBT,
    TD_BOOT,
};

void td_rbt_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count >= 2) {
        soft_reset_keyboard();
    }
}

void td_boot_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count >= 2) {
        reset_keyboard();
    }
}

tap_dance_action_t tap_dance_actions[] = {
    [TD_RBT]  = ACTION_TAP_DANCE_FN(td_rbt_finished),
    [TD_BOOT] = ACTION_TAP_DANCE_FN(td_boot_finished),
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_ortho_4x12(
        KC_ESC,          KC_Q,            KC_W,            KC_E,            KC_R,            KC_T,            KC_Y,            KC_U,            KC_I,            KC_O,            KC_P,            KC_BSPC,
        CTL_T(KC_TAB),   KC_A,            KC_S,            KC_D,            KC_F,            KC_G,            KC_H,            KC_J,            KC_K,            KC_L,            KC_SCLN,         KC_QUOT,
        KC_LSFT,         KC_Z,            KC_X,            KC_C,            KC_V,            KC_B,            KC_N,            KC_M,            KC_COMM,         KC_DOT,          KC_UP,           SFT_T(KC_ENT),
        MO(1),           KC_LCTL,         KC_LALT,         KC_LGUI,         MO(2),           LT(5, KC_ENT),   LT(4, KC_SPC),   MO(3),           KC_SLSH,         KC_LEFT,         KC_DOWN,         RGUI_T(KC_RGHT)
    ),

    [1] = LAYOUT_ortho_4x12(
        KC_ESC,        LGUI(KC_LEFT), LALT(KC_LEFT), KC_UP,         LALT(KC_RGHT), LGUI(KC_RGHT), KC_EQL,        KC_7,          KC_8,          KC_9,          KC_CIRC,       LGUI(KC_BSPC),
        KC_TAB,        LGUI(KC_F),    KC_LEFT,       KC_DOWN,       KC_RGHT,       KC_PERC,       KC_DLR,        KC_4,          KC_5,          KC_6,          KC_MINS,       KC_PPLS,
        KC_LSFT,       LGUI(KC_Z),    LGUI(KC_X),    LGUI(KC_C),    LGUI(KC_V),    SCREENSHOT,    SHOT_TOOLBAR,  KC_1,          KC_2,          KC_3,          KC_PSLS,       KC_PAST,
        _______,       KC_LCTL,       KC_LALT,       KC_LGUI,       LALT(KC_LSFT), KC_LSFT,       KC_RCTL,       KC_PENT,       KC_0,          KC_PDOT,       KC_COMM,       KC_RGUI
    ),

    [2] = LAYOUT_ortho_4x12(
        KC_TILD,        KC_EXLM,        KC_AT,          KC_HASH,        KC_DLR,         KC_PERC,        KC_CIRC,        KC_AMPR,        KC_ASTR,        KC_LPRN,        KC_RPRN,        LALT(KC_BSPC),
        KC_CAPS,        KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,          KC_F6,          KC_UNDS,        KC_EQL,         KC_LT,          KC_GT,          KC_MINS,
        KC_LSFT,        KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_F11,         KC_F12,         KC_MUTE,        KC_MPLY,        KC_MNXT,        KC_PGUP,        SFT_T(KC_VOLU),
        TO(0),          KC_LCTL,        KC_LALT,        KC_LGUI,        _______,        KC_ENT,         KC_SPC,         MO(3),          SHOT_CLIP,      KC_MPRV,        KC_PGDN,        CTL_T(KC_VOLD)
    ),

    [3] = LAYOUT_ortho_4x12(
        KC_GRV,       DESK_LEFT,    LSFT(KC_TAB), LCTL(KC_UP),  KC_TAB,       DESK_RIGHT,   SNAP_FILL,    SNAP_LEFT,    SNAP_UP,      SNAP_RIGHT,   SNAP_DOWN,    KC_DEL,
        KC_CAPS,      KC_QUOT,      KC_LBRC,      KC_LCBR,      KC_LPRN,      KC_BSLS,      KC_SLSH,      KC_RPRN,      KC_RCBR,      KC_RBRC,      KC_DQUO,      KC_QUOT,
        _______,      _______,      _______,      SLEEP_LOCK,   EMOJI,        GLOBE,        KC_NO,        LGUI(KC_SPC), KC_LT,        KC_GT,        KC_COLN,      KC_LSFT,
        TO(0),        KC_LCTL,      KC_LALT,      KC_LGUI,      KC_LALT,      KC_LCTL,      APP_EXPOSE,   _______,      AU_TOGG,      MU_TOGG,      MU_NEXT,      KC_NO
    ),

    [4] = LAYOUT_ortho_4x12(
        KC_NO,        KC_BRIU,      LSFT(KC_TAB), MS_WHLU,      KC_TAB,       _______,      _______,      MS_BTN1,      MS_UP,        MS_BTN2,      MS_BTN3,      _______,
        KC_NO,        KC_BRID,      MS_WHLL,      MS_WHLD,      MS_WHLR,      _______,      _______,      MS_LEFT,      MS_DOWN,      MS_RGHT,      _______,      _______,
        TD(TD_RBT),   KC_NO,        _______,      BL_BRTG,      BL_STEP,      KC_NO,        _______,      TO(0),        TO(1),        TO(2),        TO(3),        TO(4),
        TO(0),        _______,      _______,      TD(TD_BOOT),  KC_LALT,      KC_LCTL,      _______,      _______,      _______,      KC_LEFT,      KC_DOWN,      KC_RGUI
    ),

    [5] = LAYOUT_ortho_4x12(
        KC_BSPC,       KC_P,          KC_O,          KC_I,          KC_U,          KC_Y,          KC_T,          KC_R,          KC_E,          KC_W,          KC_Q,          KC_BSPC,
        KC_TAB,        KC_SCLN,       KC_L,          KC_K,          KC_J,          KC_H,          KC_G,          KC_F,          KC_D,          KC_S,          KC_A,          KC_QUOT,
        KC_LSFT,       KC_ENT,        KC_DOT,        KC_COMM,       KC_M,          KC_N,          KC_B,          KC_V,          KC_C,          KC_X,          KC_Z,          SFT_T(KC_ENT),
        TO(0),         KC_LCTL,       KC_LALT,       KC_LGUI,       MO(2),         _______,       _______,       MO(3),         KC_SLSH,       KC_LEFT,       KC_DOWN,       LCTL(KC_RGHT)
    )
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == GLOBE) {
        host_consumer_send(record->event.pressed ? 0x029D : 0);
        return false;
    }
    return true;
}

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QK_TAP_DANCE ... QK_TAP_DANCE_MAX:
            return 300;
        case QK_LAYER_TAP ... QK_LAYER_TAP_MAX:
            return 200;
        default:
            return TAPPING_TERM;
    }
}

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QK_MOD_TAP ... QK_MOD_TAP_MAX:
            return true;
        default:
            return false;
    }
}

#ifdef AUDIO_ENABLE
float caps_on_song[][2]    = SONG(CAPS_LOCK_ON_SOUND);
float caps_off_song[][2]   = SONG(CAPS_LOCK_OFF_SOUND);
float num_on_song[][2]     = SONG(NUM_LOCK_ON_SOUND);
float num_off_song[][2]    = SONG(NUM_LOCK_OFF_SOUND);
float scroll_on_song[][2]  = SONG(SCROLL_LOCK_ON_SOUND);
float scroll_off_song[][2] = SONG(SCROLL_LOCK_OFF_SOUND);

bool led_update_user(led_t led_state) {
    static led_t previous = {0};
    if (led_state.caps_lock != previous.caps_lock) {
        if (led_state.caps_lock) {
            PLAY_SONG(caps_on_song);
        } else {
            PLAY_SONG(caps_off_song);
        }
    } else if (led_state.num_lock != previous.num_lock) {
        if (led_state.num_lock) {
            PLAY_SONG(num_on_song);
        } else {
            PLAY_SONG(num_off_song);
        }
    } else if (led_state.scroll_lock != previous.scroll_lock) {
        if (led_state.scroll_lock) {
            PLAY_SONG(scroll_on_song);
        } else {
            PLAY_SONG(scroll_off_song);
        }
    }
    previous = led_state;
    return true;
}
#endif
