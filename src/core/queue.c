#include "../../includes/queue.h"
#include <stdbool.h>
#include <stdint.h>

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

bool queue_push_next(struct Queue *queue, uint16_t index) {
  if (!queue)
    return false;
  if (queue->count >= MAX_QUEUE_TRACKS)
    return false;
  if (queue->count == 0)
    return queue_push(queue, index);

  for (uint16_t i = queue->current_index + 1; i <= queue->count; i++) {
      uint16_t previousValue = queue->tracks[i];
  }

  // son1 (playing) (0), valide (1), amiri (2)
  // next -> 679
  // son1 (playing) (0), 679 (1), valide (2), amiri (3)
  //
  // on doit regarder le count pr deplacer chaque item a sa bonne place
  // mais faut aussi regardre si regardrr si y'a assez de place dans la queue
}
