#ifndef MH3U_GAME_UGEOMETRY3_H
#define MH3U_GAME_UGEOMETRY3_H

#include "game/cUnit.h"

/* uGeometry3: 0xD0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGeometry3 {
    cUnit base; /* 0x000 */
    u8 unk_030[0x88];
    void * mpColliderNode; /* 0x0B8 */
    u8 unk_0BC[0x8];
    u8 mFlgUseGroupID; /* 0x0C4 */
    u8 unk_0C5[0x3];
    u32 mUserPtrUseMode; /* 0x0C8 */
    u8 unk_0CC[0x4];
} uGeometry3;
typedef char uGeometry3_size_check[sizeof(uGeometry3) == 0xD0 ? 1 : -1];

#endif
