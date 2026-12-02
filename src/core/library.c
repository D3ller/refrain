#include "../../includes/library.h"
#include <stdbool.h>
#include <stdio.h>

void library_init(struct Library *library) {
    if(!library) return;
    library->count = 0;
}

bool library_add(struct Library *library, const struct Track *track) {
    if(!library || !track) return false;
    if(library->count < MAX_LIBRARY_TRACKS) {
        library->tracks[library->count] = *track;
        library->count++;
        return true;
    }
    return false;
}

bool library_get(const struct Library *library, uint16_t track_id, struct Track *out_track) {
    if(!library || !out_track) return false;
    if(track_id >= library->count) return false;

    *out_track = library->tracks[track_id];
    return true;
}