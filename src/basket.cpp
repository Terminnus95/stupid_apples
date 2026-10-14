#include "basket.h"
#include "apple.h"
#include "bn_fixed_fwd.h"

#include <bn_keypad.h>
#include <bn_log.h>

bn::fixed Basket::get_x() {
    return sprite.x();
}

void Basket::init() {
    sprite.set_blending_enabled(true);
    sprite.set_x(0);
};

void Basket::update() {

    // Movement
    if (bn::keypad::left_held()) {
        sprite.set_x(sprite.x() - SPEED);
    }
    if (bn::keypad::right_held()) {
        sprite.set_x(sprite.x() + SPEED);
    }

    // Out of Bounds collision
    if (sprite.x() < -120) {
        sprite.set_x(-120);
    }
    if (sprite.x() > 120) {
        sprite.set_x(120);
    }
};

void Basket::unload() {};