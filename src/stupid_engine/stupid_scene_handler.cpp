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