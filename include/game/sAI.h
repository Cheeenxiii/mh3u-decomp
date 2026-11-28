#ifndef MH3U_GAME_SAI_H
#define MH3U_GAME_SAI_H

#include "game/cSystem.h"

/* sAI: 0x48 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAI {
    cSystem base; /* 0x000 */
    u8 unk_014[0x20];
    f32 PerformanceIndicator; /* 0x034 */
    u8 unk_038[0x10];
} sAI;
typedef char sAI_size_check[sizeof(sAI) == 0x48 ? 1 : -1];

#endif
