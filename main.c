#include "config.h"
#include "homescreen.h"
#include "includes/library.h"
#include "includes/player.h"
#include "includes/queue.h"
#include "includes/track.h"
#include <stdio.h>

#include "screen.h"
#include "lvgl.h"

int main(void) {
  /*struct Player player;
  struct Library library;

  library_init(&library);
  player_init(&player);

  struct Track test = {
      .title = "hey",
      .artist = "wow",
      .file_path = "/test.mp3",
      .duration = 18000,
      .release_at = 2024
  };
  struct Track newTrack;

  library_add(&library, &test);
  if(library_get(&library, 0, &newTrack)) {
      queue_push(&player.queue, 0);
  }

  printf("%s\n", newTrack.title);*/
  lv_init();
  screen_init(SCREEN_WIDTH, SCREEN_HEIGHT);

  lv_screen_load(home_create());

  while (1) {
      lv_timer_handler();
  }
}
