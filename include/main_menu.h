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
#include <bn_fixed.h>

#include "three_digit_display.h"

#include "bn_regular_bg_items_bg.h"
#include "bn_regular_bg_items_title.h"

class main_menu: public stupid::scene {

    private:
    int timer = 0; // Frame counter

    const bn::fixed title_freq = 2.5; // How fast will the title oscilate
    const int title_amp = 10; // Limit on how far can the title go

    const bn::fixed FADE_SPEED = 0.05;

    bn::regular_bg_ptr bg = bn::regular_bg_items::bg.create_bg(0, 0);
    bn::regular_bg_ptr title = bn::regular_bg_items::title.create_bg(0, 0);

    three_digit_display hiscore_display;

    public:
    void init();
    void update();
    void unload();
};