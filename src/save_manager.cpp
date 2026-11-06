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