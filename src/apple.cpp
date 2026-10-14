#include "apple.h"

#include <bn_log.h>

#include "global.h"

void Apple::return_to_top() {
    sprite.set_x(global::data.random.get_int(-120, 120));
    sprite.set_y(-140);
}

void Apple::speed_up() {
    speed += SPEED_MODIFIER;
}

bn::fixed Apple::get_x() {
    return sprite.x();
}

bn::fixed Apple::get_y() {
    return sprite.y();
}

void Apple::init() {
    sprite.set_blending_enabled(true);
    speed = BASE_SPEED;
    return_to_top();
};

void Apple::update() {
    sprite.set_y(sprite.y() + speed); // Move sprite
};

void Apple::unload() {};