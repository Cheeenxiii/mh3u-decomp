#ifndef MH3U_GAME_STOOLBASE_H
#define MH3U_GAME_STOOLBASE_H

#include "game/cSystem.h"

/* sToolBase: 0x14 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sToolBase {
    cSystem base; /* 0x000 */
} sToolBase;
typedef char sToolBase_size_check[sizeof(sToolBase) == 0x14 ? 1 : -1];

#endif
