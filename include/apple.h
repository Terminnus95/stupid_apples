#pragma once

#include <bn_sprite_ptr.h>
#include <bn_fixed.h>

#include "bn_sprite_items_apple.h"

#include "stupid_engine/stupid_objects.h"

class Apple : public stupid::object {
    private:

    bn::sprite_ptr sprite = bn::sprite_items::apple.create_sprite(0, -140);

    const bn::fixed BASE_SPEED = 1.5;
    const bn::fixed SPEED_MODIFIER = 0.1;
    bn::fixed speed = BASE_SPEED;

    public:

    void init();
    void update();
    void unload();

    void speed_up(); // changes speed to speed += SPEED_MODIFIER
    void return_to_top(); // Moves this instance's sprite to the top position.

    bn::fixed get_x(); // Returns this instance's X position. 
    bn::fixed get_y();  // Returns this instances's Y position.
};