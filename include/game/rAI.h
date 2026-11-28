#ifndef MH3U_GAME_RAI_H
#define MH3U_GAME_RAI_H

#include "game/cResource.h"

/* rAI: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAI {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
    f32 mTaskPerformanceIndicator; /* 0x068 */
    u8 unk_06C[0x4];
} rAI;
typedef char rAI_size_check[sizeof(rAI) == 0x70 ? 1 : -1];

#endif
