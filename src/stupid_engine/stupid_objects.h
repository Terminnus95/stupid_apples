#pragma once

namespace stupid {

    class object {

        public:
        
        virtual void init() = 0;

        virtual void update() = 0;

        virtual void unload() = 0;

    };

}