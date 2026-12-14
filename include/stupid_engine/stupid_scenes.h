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
#include "stupid_objects.h"

namespace stupid {

    class scene {

        protected:

        //object* object_list[1];

        public:

        friend class scene_handler;

        virtual void init() = 0;
        virtual void update() = 0;
        virtual void unload() = 0;

        //void init_objects();
        //void update_objects();
        //void unload_objects();

    };
}