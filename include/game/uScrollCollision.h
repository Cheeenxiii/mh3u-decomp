#ifndef MH3U_GAME_USCROLLCOLLISION_H
#define MH3U_GAME_USCROLLCOLLISION_H

#include "game/cUnit.h"

/* uScrollCollision: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollision {
    cUnit base; /* 0x000 */
} uScrollCollision;
typedef char uScrollCollision_size_check[sizeof(uScrollCollision) == 0x30 ? 1 : -1];

#endif
