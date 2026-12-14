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

#include "apple.h"

#include "global.h"

void Apple::return_to_top() {
    sprite.set_x(global::data.random.get_int(-120, 120));
    sprite.set_y(-140);
}

void Apple::speed_up() {
    if (!(speed >= 3)) { // Stop speeding up after a certain point. 
        speed += SPEED_MODIFIER;
    }
}

bn::fixed Apple::get_x() {
    return sprite.x();
}

bn::fixed Apple::get_y() {
    return sprite.y();
}

void Apple::init() {
    sprite.set_blending_enabled(true);
    speed = BASE_SPEED;
    return_to_top();
};

void Apple::update() {
    sprite.set_y(sprite.y() + speed); // Move sprite
};

void Apple::unload() {};