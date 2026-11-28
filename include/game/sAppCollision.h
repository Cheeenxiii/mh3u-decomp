#ifndef MH3U_GAME_SAPPCOLLISION_H
#define MH3U_GAME_SAPPCOLLISION_H

#include "game/sCollision.h"

/* sAppCollision: 0x50A8 bytes, parent sCollision. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppCollision {
    sCollision base; /* 0x000 */
    u8 unk_50A0[0x8];
} sAppCollision;
typedef char sAppCollision_size_check[sizeof(sAppCollision) == 0x50A8 ? 1 : -1];

#endif
