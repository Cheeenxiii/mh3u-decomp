#ifndef MH3U_GAME_UMURE_H
#define MH3U_GAME_UMURE_H

#include "game/uCoord.h"

/* uMure: 0xF0 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uMure {
    uCoord base; /* 0x000 */
} uMure;
typedef char uMure_size_check[sizeof(uMure) == 0xF0 ? 1 : -1];

#endif
