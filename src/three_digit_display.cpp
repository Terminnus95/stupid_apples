#include "three_digit_display.h"

int three_digit_display::get_ones(int num) {
    return num % 10;
}

int three_digit_display::get_tens(int num) {
    return num / 10 % 10;
}

int three_digit_display::get_hundreds(int num) {
    return num / 100 % 10;
}

void three_digit_display::init() {
    digit_01.set_blending_enabled(true);
    digit_plus.set_item(bn::sprite_items::charset, 10);
}

void three_digit_display::update() {}

void three_digit_display::set_display(int value) {

    // For 1 digit numbers
    if (value < 10) {
        digit_01.set_item(bn::sprite_items::charset, value);
        
        if (digit_02.visible() || digit_03.visible()) {
            digit_02.set_visible(false);
            digit_03.set_visible(false);
            digit_plus.set_visible(false);
        }

        return;

    // For 2 digit numbers
    } else if (value < 100) {

        if (!digit_02.visible()) {
            digit_02.set_visible(true);
        }

        digit_01.set_item(bn::sprite_items::charset, get_tens(value));
        digit_02.set_item(bn::sprite_items::charset, get_ones(value));

        if (digit_03.visible()) {
            digit_03.set_visible(false);
            digit_plus.set_visible(false);
        }

        return;
    // For 3 digit numbers
    } else if (value < 1000) {
        
        if (!digit_02.visible() || !digit_03.visible()) {
            digit_02.set_visible(true);
            digit_03.set_visible(true);
            digit_plus.set_visible(false);
        }

        digit_01.set_item(bn::sprite_items::charset, get_hundreds(value));
        digit_02.set_item(bn::sprite_items::charset, get_tens(value));
        digit_03.set_item(bn::sprite_items::charset, get_ones(value));

        return;

    // for 4+ digit numbers
    } else {
        if (!digit_plus.visible()) {
            digit_plus.set_visible(true);
        }

        if (!digit_02.visible() || !digit_03.visible()) {
            digit_02.set_visible(true);
            digit_03.set_visible(true);
        }

        digit_01.set_item(bn::sprite_items::charset, 9);
        digit_02.set_item(bn::sprite_items::charset, 9);
        digit_03.set_item(bn::sprite_items::charset, 9);

    }
}

void three_digit_display::unload() {
    digit_01.set_visible(false);
    digit_02.set_visible(false);
    digit_03.set_visible(false);
    digit_plus.set_visible(false);
}