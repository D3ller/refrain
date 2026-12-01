#ifndef REFRAIN_PLAYLIST
#define REFRAIN_PLAYLIST

#include <stdint.h>

#include "config.h"

struct Playlist {
  char name[64];
  uint16_t track[MAX_PLAYLIST_TRACKS];
  uint16_t count;
};

#endif