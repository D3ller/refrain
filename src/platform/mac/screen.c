#include "screen.h"
#include "lvgl.h"

void screen_init(int width, int height) {
    lv_sdl_window_create(width, height);
    lv_sdl_mouse_create();
}