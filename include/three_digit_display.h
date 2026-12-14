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

#include "bn_sprite_items_charset.h"

#include "stupid_engine/stupid_objects.h"

class three_digit_display : public stupid::object {
    private:
    bn::sprite_ptr digit_01 = bn::sprite_items::charset.create_sprite(-112, -70);
    bn::sprite_ptr digit_02 = bn::sprite_items::charset.create_sprite(-104/*-100*/, -70);
    bn::sprite_ptr digit_03 = bn::sprite_items::charset.create_sprite(-96, -70);
    bn::sprite_ptr digit_plus = bn::sprite_items::charset.create_sprite(-84, -70);

    int get_ones(int num); // Returns the first digit of "num"
    int get_tens(int num); // Returns the second digit of "num"
    int get_hundreds(int num); // Returns the third digit of "num"

    public:
    void init();
    void update();
    void unload();

    void set_display(int value); // Changes the value shown on the display to "value"
};