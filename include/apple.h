#pragma once

#include <bn_sprite_ptr.h>
#include <bn_seed_random.h>
#include <bn_fixed.h>

#include "bn_sprite_items_apple.h"

#include "stupid_engine/stupid_objects.h"

class Apple : public stupid::object {
    private:

    bn::sprite_ptr sprite = bn::sprite_items::apple.create_sprite(0, -140);
    bn::seed_random random;

    const bn::fixed SPEED = 1.5; 

    public:

    void init();
    void update();
    void unload();

    void return_to_top(); // Moves this instance's sprite to the top position.

    bn::fixed get_x(); // Returns this instance's X position. 
    bn::fixed get_y();  // Returns this instances's Y position.
};