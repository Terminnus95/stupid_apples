#include "main_scene.h"

#include <bn_log.h>
#include <bn_regular_bg_ptr.h>
#include <bn_math.h>
#include <bn_blending.h>

#include "bn_regular_bg_items_bg_1.h"

void main_scene::init() {

    bn::blending::set_fade_alpha(1);
    bg.set_blending_enabled(true);

    basket.init();
    apple.init();
    score_display.init();

}

void main_scene::update() {

    // Initial fade-in
    if (bn::blending::fade_alpha() > 0.09) {
        bn::blending::set_fade_alpha(bn::blending::fade_alpha() - FADE_SPEED);
        return;
    }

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