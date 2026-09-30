#include "apple.h"

void Apple::return_to_top() {
    sprite.set_x(random.get_int(-120, 120));
    sprite.set_y(-140);
}

bn::fixed Apple::get_x() {
    return sprite.x();
}

bn::fixed Apple::get_y() {
    return sprite.y();
}

void Apple::init() {
    sprite.set_blending_enabled(true);
    random.set_seed(1287372597);
};

void Apple::update() {
    // Move sprite.
    sprite.set_y(sprite.y() + SPEED);
};

void Apple::unload() {};