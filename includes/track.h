#ifndef REFRAIN_TRACK
#define REFRAIN_TRACK

#include <stdint.h>
#include "config.h"

struct Track {
  char title[MAX_TITLE_LEN];
  char artist[MAX_ARTIST_LEN];
  char file_path[MAX_PATH_LEN];
  // in ms
  uint32_t duration;
  // year
  uint16_t release_at;
};

void track_init(struct Track *track, char title[MAX_TITLE_LEN], char artist[MAX_ARTIST_LEN], char file_path[MAX_PATH_LEN], uint32_t duration, uint16_t release_at);

#endif