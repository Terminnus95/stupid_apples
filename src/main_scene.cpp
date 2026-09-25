#include "main_scene.h"

#include <bn_log.h>
#include <bn_regular_bg_ptr.h>
#include <bn_math.h>

#include "bn_regular_bg_items_bg_1.h"

void main_scene::init() {
    apple.init();
    score_display.init();
}

void main_scene::update() {

    // Apple-Basket collision
    if ((bn::abs(apple.get_x() - basket.get_x()) <= 20) && ((apple.get_y() > 50) && (apple.get_y() < 60))) {
        score++;
        score_display.set_display(score);
        apple.return_to_top();
    }

    basket.update();
    apple.update();

    // Lose condition
    if (apple.get_y() > 100) {
        score = 0;
        score_display.set_display(score);
        apple.return_to_top();
    }
}

void main_scene::unload() {}