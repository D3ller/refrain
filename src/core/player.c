#include "../../includes/player.h"
#include "../../includes/config.h"
#include <stdbool.h>

void player_init(struct Player *player) {
  if (!player)
    return;
  player->repeatMode = REPEAT_OFF;
  player->playerMode = PLAYER_STOPPED;
  player->volume = DEFAULTV_VOLUME;
  queue_init(&player->queue);
}

bool player_set_volume(struct Player *player, uint8_t new_volume) {
  if (!player || new_volume > 100)
    return false;
  player->volume = new_volume;
  return true;
}

bool player_next(struct Player *player) {
  if (!player || player->queue.count == 0)
    return false;
  if (queue_next(&player->queue, player->repeatMode)) {
    if (player->playerMode == PLAYER_PAUSING)
      player->playerMode = PLAYER_PLAYING;
    return true;
  } else {
    player->playerMode = PLAYER_STOPPED;
    return false;
  }
}

bool player_prev(struct Player *player) {
  if (!player || player->queue.count == 0)
    return false;
  if (queue_prev(&player->queue, player->repeatMode)) {
    if (player->playerMode == PLAYER_PAUSING)
      player->playerMode = PLAYER_PLAYING;
    return true;
  } else {
    player->playerMode = PLAYER_STOPPED;
    return false;
  }
}

bool player_play(struct Player *player) {
  if (!player || player->queue.count == 0)
    return false;
  if (player->playerMode == PLAYER_STOPPED) {
    player->playerMode = PLAYER_LOADING;
  } else {
    player->playerMode = PLAYER_PLAYING;
  }
  return true;
}

bool player_pause(struct Player *player) {
  if (!player || player->playerMode != PLAYER_PLAYING)
    return false;
  player->playerMode = PLAYER_PAUSING;
  return true;
}

bool player_stop(struct Player *player) {
  if (!player)
    return false;
  player->playerMode = PLAYER_STOPPED;
  return true;
}

void player_cycle_repeat_mode(struct Player *player) {
  if (!player)
    return;

  switch (player->repeatMode) {
  case REPEAT_ALL:
    player->repeatMode = REPEAT_ONE;
    break;
  case REPEAT_ONE:
    player->repeatMode = REPEAT_OFF;
    break;
  case REPEAT_OFF:
    player->repeatMode = REPEAT_ALL;
    break;
  default:
      player->repeatMode = REPEAT_OFF;
      break;
  }
}
