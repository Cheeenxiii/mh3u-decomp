#ifndef MH3U_GAME_UKEMURI_H
#define MH3U_GAME_UKEMURI_H

#include "game/uCoord.h"

/* uKemuri: 0xF0 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uKemuri {
    uCoord base; /* 0x000 */
} uKemuri;
typedef char uKemuri_size_check[sizeof(uKemuri) == 0xF0 ? 1 : -1];

#endif
