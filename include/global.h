#pragma once

#include <bn_seed_random.h>

namespace global {
    class global_data {
        public:
            bn::seed_random random;
    };

    inline global_data data;
};