#include "stupid_engine/stupid_scene_handler.h"
#include "stupid_engine/stupid_scenes.h"

namespace stupid {

    void scene_handler::start(scene* initial_scene) {
        current_scene = initial_scene;

        current_scene->init();
        //current_scene->init_objects();
    };

    void scene_handler::mainloop()  {
        current_scene->update();
        //current_scene->update_objects();
    };

    void scene_handler::change_scene_to(scene* next_scene) {
        current_scene->unload();
        //current_scene->unload_objects();

        delete current_scene;

        current_scene = next_scene;

        current_scene->init();
    };
}