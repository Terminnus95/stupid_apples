#pragma once

#include "stupid_engine/stupid_scenes.h"

#include <bn_regular_bg_ptr.h>

#include "bn_regular_bg_items_bg.h"
#include "bn_sprite_items_gameover.h"

#include "apple.h"
#include "basket.h"
#include "three_digit_display.h"

class main_scene : public stupid::scene {
    private:

    const bn::fixed FADE_SPEED = 0.075; // The speed at which the fade dissapears

    int score = 0; // The amount of apples the player has colected successfully.

    bool game_finished = false; // Flag that shows if the player has lost or not
    bool hiscore_beaten = false; // Flag that shows if the the last hiscore has been beaten already

    bn::regular_bg_ptr bg = bn::regular_bg_items::bg.create_bg(0, 0);
    bn::sprite_ptr gameover = bn::sprite_items::gameover.create_sprite(0, 0);

    Apple apple;
    Basket basket;
    three_digit_display score_display;

    public:
    void init();
    void update();
    void unload();
};
