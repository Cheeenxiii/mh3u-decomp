#ifndef MH3U_GAME_UGEOMETRY2GROUPCOLLIDER_H
#define MH3U_GAME_UGEOMETRY2GROUPCOLLIDER_H

#include "game/uGeometry2Base.h"

/* uGeometry2GroupCollider: 0xE8 bytes, parent uGeometry2Base. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry2GroupCollider {
    uGeometry2Base base; /* 0x000 */
    u8 unk_030[0x20];
    u8 mFlgRegistCollider; /* 0x050 */
    u8 unk_051[0x97];
} uGeometry2GroupCollider;
typedef char uGeometry2GroupCollider_size_check[sizeof(uGeometry2GroupCollider) == 0xE8 ? 1 : -1];

#endif
