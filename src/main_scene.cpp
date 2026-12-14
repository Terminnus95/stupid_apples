/*
 * Copyright (c) 2026 Terminnus
 *
 * This file is part of Stupid Apples.
 *
 * Stupid Apples is free software: you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * Stupid Apples is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY;
 * without even the implied warranty of MERCHANTABILITY or FITNESS FOR A
 * PARTICULAR PURPOSE. See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License along with Stupid Apples. If
 * not, see <https://www.gnu.org/licenses/>.
 */

#include "main_scene.h"

#include <bn_blending.h>
#include <bn_keypad.h>

#include "global.h"
#include "save_manager.h"

#include "bn_sound_items.h"

void main_scene::init() {

    // Blending stuff
    bn::blending::set_fade_alpha(1);
    bg.set_blending_enabled(true);
    gameover.set_visible(false);

    score = 0; // Reset score

    game_finished = false; // Reset game state
    hiscore_beaten = false; // Reset hiscore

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
            apple.speed_up();
        }

        // Play SFX after beating the last highcore
        if ((save_manager::get_hiscore() < score) && !(hiscore_beaten)) {
            hiscore_beaten = true;
            bn::sound_items::victory.play();
        } else {
            if ((score % 15) == 0) {
                bn::sound_items::speed_up.play(); // Play speed up dance effect
            } else {
                bn::sound_items::pickup.play(); // Play normal pickup sound effect
            }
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

        // Save hiscore
        if (hiscore_beaten) {
            save_manager::set_hiscore(score);
        }
    }
}

void main_scene::unload() {}