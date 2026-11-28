#ifndef MH3U_GAME_UAPPHAZEFILTER_H
#define MH3U_GAME_UAPPHAZEFILTER_H

#include "game/uHazeFilter.h"

/* uAppHazeFilter: 0x70 bytes, parent uHazeFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppHazeFilter {
    uHazeFilter base; /* 0x000 */
} uAppHazeFilter;
typedef char uAppHazeFilter_size_check[sizeof(uAppHazeFilter) == 0x70 ? 1 : -1];

#endif
