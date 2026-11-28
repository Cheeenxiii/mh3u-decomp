#ifndef MH3U_GAME_USENKO_H
#define MH3U_GAME_USENKO_H

#include "game/uCoord.h"

/* uSenko: 0xF0 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSenko {
    uCoord base; /* 0x000 */
} uSenko;
typedef char uSenko_size_check[sizeof(uSenko) == 0xF0 ? 1 : -1];

#endif
