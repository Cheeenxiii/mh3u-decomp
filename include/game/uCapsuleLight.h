#ifndef MH3U_GAME_UCAPSULELIGHT_H
#define MH3U_GAME_UCAPSULELIGHT_H

#include "game/uLight.h"

/* uCapsuleLight: 0x130 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCapsuleLight {
    uLight base; /* 0x000 */
    MtVector3 mPos0; /* 0x0E0 */
    MtVector3 mPos1; /* 0x0F0 */
    u8 unk_100[0x20];
    f32 mStart; /* 0x120 */
    f32 mEnd; /* 0x124 */
    void * mpParent; /* 0x128 */
    s32 mParentNo; /* 0x12C */
} uCapsuleLight;
typedef char uCapsuleLight_size_check[sizeof(uCapsuleLight) == 0x130 ? 1 : -1];

#endif
