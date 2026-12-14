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

#pragma once

#include <bn_sprite_ptr.h>
#include <bn_fixed.h>

#include "bn_sprite_items_apple.h"

#include "stupid_engine/stupid_objects.h"

class Apple : public stupid::object {
    private:

    bn::sprite_ptr sprite = bn::sprite_items::apple.create_sprite(0, -140);

    const bn::fixed BASE_SPEED = 1.5;
    const bn::fixed SPEED_MODIFIER = 0.1;
    bn::fixed speed = BASE_SPEED;

    public:

    void init();
    void update();
    void unload();

    void speed_up(); // changes speed to speed += SPEED_MODIFIER
    void return_to_top(); // Moves this instance's sprite to the top position.

    bn::fixed get_x(); // Returns this instance's X position. 
    bn::fixed get_y();  // Returns this instances's Y position.
};