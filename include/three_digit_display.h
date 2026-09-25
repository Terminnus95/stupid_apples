#pragma once

#include <bn_sprite_ptr.h>

#include "bn_sprite_items_charset.h"

#include "stupid_engine/stupid_objects.h"

class three_digit_display : public stupid::object {
    private:
    bn::sprite_ptr digit_01 = bn::sprite_items::charset.create_sprite(-112, -70);
    bn::sprite_ptr digit_02 = bn::sprite_items::charset.create_sprite(-104/*-100*/, -70);
    bn::sprite_ptr digit_03 = bn::sprite_items::charset.create_sprite(-96, -70);
    bn::sprite_ptr digit_plus = bn::sprite_items::charset.create_sprite(-84, -70);

    int get_ones(int num); // Returns the first digit of "num"
    int get_tens(int num); // Returns the second digit of "num"
    int get_hundreds(int num); // Returns the third digit of "num"

    public:
    void init();
    void update();
    void unload();

    void set_display(int value); // Changes the value shown on the display to "value"
};