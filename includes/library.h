#ifndef REFRAIN_LIBRAIRY
#define REFRAIN_LIBRAIRY

#include "config.h"
#include "track.h"
#include <stdint.h>
#include <stdbool.h>

struct Library {
  struct Track tracks[MAX_LIBRARY_TRACKS];
  uint16_t count;
};

void library_init(struct Library *library);
bool library_clear(struct Library *library);

bool library_add(struct Library *library, const struct Track *track);
bool library_get(const struct Library *library, uint16_t track_id, struct Track *out_track);

#endif