#include <bn_core.h>

#include "stupid_engine/stupid_scene_handler.h"

#include "main_scene.h"
#include "main_menu.h"

int main() {
    bn::core::init();

    stupid::handler.start(new main_menu);

    while (true) {
        stupid::handler.mainloop();

        bn::core::update();
    }
}
