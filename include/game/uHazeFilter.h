#ifndef MH3U_GAME_UHAZEFILTER_H
#define MH3U_GAME_UHAZEFILTER_H

#include "game/uFilter.h"

/* uHazeFilter: 0x70 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uHazeFilter {
    uFilter base; /* 0x000 */
    u8 unk_038[0x18];
    f32 mHazeBias; /* 0x050 */
    u32 mHazeColor; /* 0x054 */
    u8 unk_058[0x18];
} uHazeFilter;
typedef char uHazeFilter_size_check[sizeof(uHazeFilter) == 0x70 ? 1 : -1];

#endif
