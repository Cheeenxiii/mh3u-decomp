#ifndef MH3U_GAME_UGEOMETRY2BASE_H
#define MH3U_GAME_UGEOMETRY2BASE_H

#include "game/cUnit.h"

/* uGeometry2Base: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2Base {
    cUnit base; /* 0x000 */
} uGeometry2Base;
typedef char uGeometry2Base_size_check[sizeof(uGeometry2Base) == 0x30 ? 1 : -1];

#endif
