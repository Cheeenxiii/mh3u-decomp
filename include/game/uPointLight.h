#ifndef MH3U_GAME_UPOINTLIGHT_H
#define MH3U_GAME_UPOINTLIGHT_H

#include "game/uLight.h"

/* uPointLight: 0x1A0 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPointLight {
    uLight base; /* 0x000 */
    MtVector3 mPos; /* 0x0E0 */
    u8 unk_0F0[0x10];
    MtVector3 mProjectionAngle; /* 0x100 */
    f32 mStart; /* 0x110 */
    f32 mEnd; /* 0x114 */
    void * mpParent; /* 0x118 */
    s32 mParentNo; /* 0x11C */
    u8 unk_120[0x80];
} uPointLight;
typedef char uPointLight_size_check[sizeof(uPointLight) == 0x1A0 ? 1 : -1];

#endif
