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

#include <bn_core.h>

#include "stupid_engine/stupid_scene_handler.h"

#include "save_manager.h"
#include "main_scene.h"
#include "main_menu.h"

int main() {
    bn::core::init();

    save_manager::check_formatting();

    stupid::handler.start(new main_menu);

    while (true) {
        stupid::handler.mainloop();

        bn::core::update();
    }
}
