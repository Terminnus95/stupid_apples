#pragma once

#include <bn_seed_random.h>

namespace global {
    class global_data {
        public:
            bn::seed_random random;
            int selected_bg = 0; // The number of the selected BG's tile
    };

    inline global_data data;
};