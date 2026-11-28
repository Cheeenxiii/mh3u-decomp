#ifndef MH3U_GAME_SHIT_H
#define MH3U_GAME_SHIT_H

#include "game/sAppSystemBase.h"

/* sHit: 0x14 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sHit {
    sAppSystemBase base; /* 0x000 */
} sHit;
typedef char sHit_size_check[sizeof(sHit) == 0x14 ? 1 : -1];

#endif
