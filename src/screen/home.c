#include "homescreen.h"
#include "config.h"
#include "include/lvgl/core/lv_area.h"
#include "include/lvgl/core/lv_obj.h"
#include "include/lvgl/core/lv_obj_pos.h"
#include "include/lvgl/core/lv_obj_style.h"
#include "include/lvgl/layouts/lv_flex.h"
#include "include/lvgl/layouts/lv_layout.h"
#include "lvgl.h"

lv_obj_t *home_create(void) {
    lv_obj_t *screen = lv_obj_create(NULL);
    lv_obj_t *box = lv_obj_create(screen);

    lv_obj_remove_style_all(box);
    lv_obj_set_pos(box, BORDER_PADDING, BORDER_PADDING);
    lv_obj_set_size(box, LV_PCT(100 - BORDER_PADDING * 2), LV_SIZE_CONTENT);
    lv_obj_set_layout(box, LV_LAYOUT_FLEX);
    lv_obj_set_flex_flow(box, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_flex_align(box, LV_FLEX_ALIGN_SPACE_BETWEEN, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
    lv_obj_set_style_pad_gap(box, SPACING, 0);
    //text
    lv_obj_t *library_label = lv_label_create(box);
    lv_label_set_text(library_label, "Library");
    
    lv_obj_t *playlist_label = lv_label_create(box);
    lv_label_set_text(playlist_label, "Playlists");

    
    lv_obj_t *settings_label = lv_label_create(box);
    lv_label_set_text(settings_label, "Settings");

    lv_obj_t *now_playing_label = lv_label_create(box);
    lv_label_set_text(now_playing_label, "Now playing");


    return screen;
}