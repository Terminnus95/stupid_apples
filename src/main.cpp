#include "bn_core.h"
#include "bn_log.h"
#include "bn_keypad.h"

//#include "stupid_engine/stupid_objects.h"
#include "stupid_engine/stupid_scenes.h"
#include "stupid_engine/stupid_scene_handler.h"



class prueba_de_escena : public stupid::scene {

    //stupid::object* object_list = {new test_obj};

    void init() {

        BN_LOG("Init de la escena");
    };

    void update() {
        BN_LOG("Update de la escena");


    };

    void unload() {
        BN_LOG("Unload de la escena");

    };

};

class test_scene : public stupid::scene {

    //stupid::object* object_list = {new test_obj};

    void init() {

        BN_LOG("Scene init");
    };

    void update() {
        BN_LOG("scene update");

        if (bn::keypad::a_pressed()) {
            BN_LOG("A PRESSED!");
            stupid::handler.change_scene_to(new prueba_de_escena);
        }

    };

    void unload() {
        BN_LOG("Scene unload");

    };

};

int main() {
    bn::core::init();

    //stupid::scene_handler handler;

    stupid::handler.start(new test_scene);

    while (true) {
        stupid::handler.mainloop();

        bn::core::update();
    }
}
