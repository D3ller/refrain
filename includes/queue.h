#ifndef REFRAIN_QUEUE
#define REFRAIN_QUEUE

#include <stdint.h>
#include "config.h"
#include <stdbool.h>

struct Queue {
  uint16_t tracks[MAX_QUEUE_TRACKS];
  uint16_t count;
  uint16_t current_index;
};

void queue_init(struct Queue *queue);
void queue_clear(struct Queue *queue);
void queue_next(struct Queue *queue);
bool queue_push_next(struct Queue *queue, uint16_t index);
bool queue_push(struct Queue *queue, uint16_t index);
bool queue_remove(struct Queue *queue, uint16_t index);


#endif