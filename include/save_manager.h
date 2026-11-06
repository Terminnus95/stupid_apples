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