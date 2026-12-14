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

#include <bn_string.h>
//#include <bn_sram.h>

namespace save_manager {
    struct savedata {
        int format_tag;
        int hiscore;
    };

    void check_formatting(); // Checks if the save file is properly formatted, if not, format it properly.
    int get_hiscore(); // Returns the hiscore saved on SRAM
    void set_hiscore(int value); // Sets the hiscore to «value»
}