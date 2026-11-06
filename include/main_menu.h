#pragma once

#include "stupid_engine/stupid_scenes.h"

#include <bn_regular_bg_ptr.h>
#include <bn_fixed.h>

#include "three_digit_display.h"

#include "bn_regular_bg_items_bg.h"
#include "bn_regular_bg_items_title.h"

class main_menu: public stupid::scene {

    private:
    int timer = 0; // Frame counter

    const bn::fixed title_freq = 2.5; // How fast will the title oscilate
    const int title_amp = 10; // Limit on how far can the title go

    const bn::fixed FADE_SPEED = 0.05;

    bn::regular_bg_ptr bg = bn::regular_bg_items::bg.create_bg(0, 0);
    bn::regular_bg_ptr title = bn::regular_bg_items::title.create_bg(0, 0);

    three_digit_display hiscore_display;

    public:
    void init();
    void update();
    void unload();
};