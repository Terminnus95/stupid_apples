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

#include "stupid_engine/stupid_scenes.h"

#include <bn_regular_bg_ptr.h>

#include "bn_regular_bg_items_bg.h"
#include "bn_sprite_items_gameover.h"

#include "apple.h"
#include "basket.h"
#include "three_digit_display.h"

class main_scene : public stupid::scene {
    private:

    const bn::fixed FADE_SPEED = 0.075; // The speed at which the fade dissapears

    int score = 0; // The amount of apples the player has colected successfully.

    bool game_finished = false; // Flag that shows if the player has lost or not
    bool hiscore_beaten = false; // Flag that shows if the the last hiscore has been beaten already

    bn::regular_bg_ptr bg = bn::regular_bg_items::bg.create_bg(0, 0);
    bn::sprite_ptr gameover = bn::sprite_items::gameover.create_sprite(0, 0);

    Apple apple;
    Basket basket;
    three_digit_display score_display;

    public:
    void init();
    void update();
    void unload();
};
