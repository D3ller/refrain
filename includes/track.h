#ifndef REFRAIN_TRACK
#define REFRAIN_TRACK

#include <limits.h>
#include <stdint.h>
#include "config.h"

struct Track {
  char title[64];
  char artist[128];
  char file_path[MAX_PATH_LEN];
  uint32_t duration;
  uint16_t release_at;
};

#endif