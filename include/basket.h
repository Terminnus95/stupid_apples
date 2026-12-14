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

#include "bn_sprite_items_basket.h"

#include "stupid_engine/stupid_objects.h"

class Basket: public stupid::object {
    bn::sprite_ptr sprite = bn::sprite_items::basket.create_sprite(0, 60);

    const bn::fixed SPEED = 1.5; // Base speed at which the bsaket is moved.

    public:
    void init();
    void update();
    void unload();

    void reset(); // sets the sprite's position to 0, 0

    bn::fixed get_x(); // Returns this instance's X position.
};