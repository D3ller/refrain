#ifndef REFRAIN_PLAYER
#define REFRAIN_PLAYER

#include "queue.h"
#include <stdatomic.h>
#include <stdint.h>

enum PlayerMode {
  PLAYER_PLAYING,
  PLAYER_PAUSING,
  PLAYER_LOADING,
  // no music
  PLAYER_STOPPED
};

struct Player {
  enum PlayerMode playerMode;
  enum RepeatMode repeatMode;
  uint8_t volume;
  struct Queue queue;
};

void player_init(struct Player *player);
bool player_set_volume(struct Player *player, uint8_t new_volume);

bool player_next(struct Player *player);
bool player_prev(struct Player *player);

bool player_play(struct Player *player);
bool player_pause(struct Player *player);
bool player_stop(struct Player *player);

#endif