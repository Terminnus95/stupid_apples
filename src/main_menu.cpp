#include "main_menu.h"

#include <bn_math.h>
#include <bn_log.h>
#include <bn_keypad.h>
#include <bn_blending.h>

#include "stupid_engine/stupid_scene_handler.h"
#include "global.h"
#include "save_manager.h"

#include "main_scene.h"

#include "bn_sound_items.h"

void main_menu::init() {

    // Fade stuff
    bn::blending::set_black_fade_color();
    bg.set_blending_enabled(true);
    title.set_blending_enabled(true);

    hiscore_display.init();
    hiscore_display.set_display(save_manager::get_hiscore());
}

void main_menu::update() {
    timer++;

    title.set_y( bn::degrees_sin(timer * title_freq) * title_amp ); // Move title up and down

    // Set timer back to zero after a certain point to avoid doing mathematical operations on large numbers
    if (timer == 2448) {
        timer = 0;
    }

    if (bn::keypad::start_pressed()) {
        bn::sound_items::start.play();

        hiscore_display.unload();

        global::data.random.set_seed(timer); // Set randomness seed based on the timer

        bn::blending::set_fade_alpha(bn::blending::fade_alpha() + FADE_SPEED); // Start Fade-out

    }

    // Switch the background image when pressing any of the trigger buttons
    if (bn::keypad::l_pressed()) {
        if (global::data.selected_bg > 0) {
            global::data.selected_bg--;
        } else {
            global::data.selected_bg = 2;
        }

        bg.set_item(bn::regular_bg_items::bg, global::data.selected_bg);
        bn::sound_items::switch_sfx.play();

    } else if (bn::keypad::r_pressed()) {
        if (global::data.selected_bg < 2) {
            global::data.selected_bg++;
        } else {
            global::data.selected_bg = 0;
        }

        bg.set_item(bn::regular_bg_items::bg, global::data.selected_bg);
        bn::sound_items::switch_sfx.play();

    }

    // Continue fade and transition to the next scene when completed
    if ((bn::blending::fade_alpha() > 0) && (bn::blending::fade_alpha() < 0.99)) {
        bn::blending::set_fade_alpha(bn::blending::fade_alpha() + FADE_SPEED);
    } else if (bn::blending::fade_alpha() > 0.99) {
        stupid::handler.change_scene_to(new main_scene); 
    }
}

void main_menu::unload() {}