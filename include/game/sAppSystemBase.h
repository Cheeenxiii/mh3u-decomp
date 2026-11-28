#ifndef MH3U_GAME_SAPPSYSTEMBASE_H
#define MH3U_GAME_SAPPSYSTEMBASE_H

#include "game/cSystem.h"

/* sAppSystemBase: 0x14 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppSystemBase {
    cSystem base; /* 0x000 */
} sAppSystemBase;
typedef char sAppSystemBase_size_check[sizeof(sAppSystemBase) == 0x14 ? 1 : -1];

#endif
