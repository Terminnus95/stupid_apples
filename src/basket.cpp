/*
 * Copyright (c) 2026 Terminnus
 *
 * This file is part of Stupid Apples.
 *
 * Stupid Apples is free software: you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * Stupid Apples is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY;
 * without even the implied warranty of MERCHANTABILITY or FITNESS FOR A
 * PARTICULAR PURPOSE. See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License along with Stupid Apples. If
 * not, see <https://www.gnu.org/licenses/>.
 */

#include "basket.h"
#include "apple.h"
#include "bn_fixed_fwd.h"

#include <bn_keypad.h>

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