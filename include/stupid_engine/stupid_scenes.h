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