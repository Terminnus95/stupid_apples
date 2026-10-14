#include "main_menu.h"

#include <bn_math.h>
#include <bn_log.h>
#include <bn_keypad.h>
#include <bn_blending.h>

#include "stupid_engine/stupid_scene_handler.h"

#include "main_scene.h"
#include "global.h"

void main_menu::init() {
    bn::blending::set_black_fade_color();
    bg.set_blending_enabled(true);
    title.set_blending_enabled(true);
}

void main_menu::update() {
    timer++;

    title.set_y( bn::degrees_sin(timer * title_freq) * title_amp ); // Move title up and down

    // Set timer back to zero after a certain point to avoid doing mathematical operations on large numbers
    if (timer == 2448) {
        timer = 0;
    }

    if (bn::keypad::start_pressed()) {

        global::data.random.set_seed(timer); // Set randomness seed based on the timer

        bn::blending::set_fade_alpha(bn::blending::fade_alpha() + FADE_SPEED); // Start Fade-out

    }

    // Continue fade and transition to the next scene when completed
    if ((bn::blending::fade_alpha() > 0) && (bn::blending::fade_alpha() < 0.99)) {
        bn::blending::set_fade_alpha(bn::blending::fade_alpha() + FADE_SPEED);
    } else if (bn::blending::fade_alpha() > 0.99) {
        stupid::handler.change_scene_to(new main_scene); 
    }
}

void main_menu::unload() {}