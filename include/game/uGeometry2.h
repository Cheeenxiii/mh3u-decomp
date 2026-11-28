#ifndef MH3U_GAME_UGEOMETRY2_H
#define MH3U_GAME_UGEOMETRY2_H

#include "game/uGeometry2Base.h"

/* uGeometry2: 0xB0 bytes, parent uGeometry2Base. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2 {
    uGeometry2Base base; /* 0x000 */
    u8 unk_030[0x7C];
    void * Parent; /* 0x0AC */
} uGeometry2;
typedef char uGeometry2_size_check[sizeof(uGeometry2) == 0xB0 ? 1 : -1];

#endif
