#pragma once
#include "stupid_scenes.h"

namespace stupid {

    class scene_handler {
        private:

        scene* current_scene;

        public:
        
        void start(scene* initial_scene);
        void mainloop();
        void change_scene_to(scene* next_scene);

    };

    inline scene_handler handler;
}