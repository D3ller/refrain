#ifndef REFRAIN_QUEUE
#define REFRAIN_QUEUE

#include <stdint.h>
#include <stdbool.h>

#include "config.h"

enum RepeatMode {
  // no repeat.
  REPEAT_OFF,
  // loop into the queue.
  REPEAT_ALL,
  // the current stay the same.
  REPEAT_ONE
};

struct Queue {
  uint16_t tracks[MAX_QUEUE_TRACKS];
  uint16_t count;
  uint16_t current_index;
};

void queue_init(struct Queue *queue);
void queue_clear(struct Queue *queue);

bool queue_current(struct Queue *queue, uint16_t *out_track_id);
bool queue_prev(struct Queue *queue, enum RepeatMode repeatMode);
bool queue_next(struct Queue *queue, enum RepeatMode repeatMode);

bool queue_push_next(struct Queue *queue, uint16_t index);
bool queue_push(struct Queue *queue, uint16_t index);
bool queue_remove(struct Queue *queue, uint16_t index);


#endif