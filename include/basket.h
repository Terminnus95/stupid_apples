#pragma once

#include <bn_sprite_ptr.h>
#include <bn_fixed.h>

#include "bn_sprite_items_basket.h"

#include "stupid_engine/stupid_objects.h"

class Basket: public stupid::object {
    bn::sprite_ptr sprite = bn::sprite_items::basket.create_sprite(0, 60);

    const bn::fixed SPEED = 1.5; // Base speed at which the bsaket is moved.

    public:
    void init();
    void update();
    void unload();

    void reset(); // sets the sprite's position to 0, 0

    bn::fixed get_x(); // Returns this instance's X position.
};