#ifndef MH3U_GAME_UCOORD_H
#define MH3U_GAME_UCOORD_H

#include "game/cUnit.h"

/* uCoord: 0xF0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCoord {
    cUnit base; /* 0x000 */
    void * mpParent; /* 0x030 */
    s32 mParentNo; /* 0x034 */
    u8 unk_038[0x8];
    MtVector3 mPos; /* 0x040 */
    MtQuaternion mQuat; /* 0x050 */
    MtVector3 mScale; /* 0x060 */
    u8 unk_070[0x80];
} uCoord;
typedef char uCoord_size_check[sizeof(uCoord) == 0xF0 ? 1 : -1];

#endif
