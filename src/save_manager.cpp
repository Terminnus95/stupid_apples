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

#include "save_manager.h"

#include <bn_sram.h>

void save_manager::check_formatting() {

    save_manager::savedata stored_data;

    bn::sram::read(stored_data);

    int FUNKY_NUMBER = 1280331841; // This number was chosen for the format tag because it actually writes out "APPL" on the file!

    if (stored_data.format_tag == FUNKY_NUMBER) {
        return;
    } else {
        stored_data.format_tag = FUNKY_NUMBER;
        stored_data.hiscore = 0;
        bn::sram::clear(bn::sram::size());
    }

    bn::sram::write(stored_data);

}

int save_manager::get_hiscore() {
    save_manager::savedata stored_data;

    bn::sram::read(stored_data);

    return stored_data.hiscore;
}

void save_manager::set_hiscore(int value) {
    save_manager::savedata stored_data;

    bn::sram::read(stored_data);

    stored_data.hiscore = value;


    bn::sram::write(stored_data);
}