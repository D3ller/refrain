#include "../../includes/queue.h"
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

void queue_init(struct Queue *queue) {
  if (!queue)
    return;
  queue->count = 0;
  queue->current_index = 0;
}

bool queue_push(struct Queue *queue, uint16_t index) {
  if (!queue)
    return false;
  if (queue->count >= MAX_QUEUE_TRACKS)
    return false;

  queue->tracks[queue->count++] = index;
  return true;
}

bool queue_remove(struct Queue *queue, uint16_t index) {
  if (!queue)
    return false;
  if (index >= queue->count)
    return false;

  for (uint16_t i = index; i < queue->count - 1; i++) {
    queue->tracks[i] = queue->tracks[i+1];
  }

  queue->count--;

  if(queue->count == 0) {
      queue->current_index = 0;
  }
  
  if (index < queue->current_index) {
    queue->current_index--;
  } else if (index == queue->current_index &&
             queue->current_index >= queue->count && queue->count > 0) {
    queue->current_index = queue->count - 1;
  }

  return true;
}

bool queue_push_next(struct Queue *queue, uint16_t index) {
  if (!queue)
    return false;
  if (queue->count >= MAX_QUEUE_TRACKS)
    return false;
  if (queue->count == 0)
    return queue_push(queue, index);

  uint16_t previousValue;
  uint16_t nextValue = index;

  for (uint16_t i = queue->current_index + 1; i <= queue->count; i++) {
    previousValue = queue->tracks[i];
    queue->tracks[i] = nextValue;
    nextValue = previousValue;
  }

  queue->count++;

  return true;
}
