#include "main_scene.h"

#include <bn_log.h>
#include <bn_regular_bg_ptr.h>
#include <bn_math.h>
#include <bn_blending.h>
#include <bn_keypad.h>

#include "global.h"

#include "bn_sound_items.h"

void main_scene::init() {

    // Blending stuff
    bn::blending::set_fade_alpha(1);
    bg.set_blending_enabled(true);
    gameover.set_visible(false);

    score = 0; // Reset score

    game_finished = false; // Reset game state

    bg.set_item(bn::regular_bg_items::bg, global::data.selected_bg); // set bg to the selected background

    basket.init();
    apple.init();
    score_display.init();

    score_display.set_display(score); // Reset display to 0

}

void main_scene::update() {

    // Initial fade-in
    if (bn::blending::fade_alpha() > 0.09) {
        bn::blending::set_fade_alpha(bn::blending::fade_alpha() - FADE_SPEED);
        return;
    }

    // "Game Over" state logic
    if (game_finished) {
        if (bn::keypad::start_pressed()) {
            init();
        }
        return;
    }

    // Apple-Basket collision
    if ((bn::abs(apple.get_x() - basket.get_x()) <= 20) && ((apple.get_y() > 50) && (apple.get_y() < 60))) {
        score++;
        score_display.set_display(score);

        // Speed up the apple every 15 points
        if ((score % 15) == 0) {
            bn::sound_items::speed_up.play();
            apple.speed_up();
        } else {
            bn::sound_items::pickup.play(); // Play normal pickup sound effect
        }

        apple.return_to_top();
    }

    basket.update();
    apple.update();

    // Lose condition
    if (apple.get_y() > 100) {
        bn::sound_items::lose.play();
        gameover.set_visible(true);
        game_finished = true; // Change to the "Game Over" state
    }
}

void main_scene::unload() {}