#ifndef MH3U_GAME_UCOORD_H
#define MH3U_GAME_UCOORD_H

#include "game/cUnit.h"

/* uCoord: 0xF0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uCoord {
    cUnit base; /* 0x000 */
    void * mpParent; /* 0x030 */
    s32 mParentNo; /* 0x034 */
    u16 field_038; /* 0x038 n=2 */
    u8 unk_03A[0x6];
    MtVector3 mPos; /* 0x040 */
    MtQuaternion mQuat; /* 0x050 */
    MtVector3 mScale; /* 0x060 */
    MtMatrix44 mLmat; /* 0x070 local matrix */
    MtMatrix44 mWmat; /* 0x0B0 world matrix */
} uCoord;
typedef char uCoord_size_check[sizeof(uCoord) == 0xF0 ? 1 : -1];

#endif
