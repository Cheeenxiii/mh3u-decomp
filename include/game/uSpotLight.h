#ifndef MH3U_GAME_USPOTLIGHT_H
#define MH3U_GAME_USPOTLIGHT_H

#include "game/uLight.h"

/* uSpotLight: 0x1E0 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSpotLight {
    uLight base; /* 0x000 */
    MtVector3 mPos; /* 0x0E0 */
    MtVector3 mDir; /* 0x0F0 */
    MtVector3 mTargetPos; /* 0x100 */
    u8 unk_110[0x20];
    f32 mStart; /* 0x130 */
    f32 mEnd; /* 0x134 */
    f32 mCone; /* 0x138 */
    f32 mSpread; /* 0x13C */
    u8 mTargetMode; /* 0x140 */
    u8 unk_141[0x3];
    void * mpParent; /* 0x144 */
    void * mpTarget; /* 0x148 */
    s32 mParentNo; /* 0x14C */
    s32 mTargetNo; /* 0x150 */
    f32 mProjectionWrap; /* 0x154 */
    u8 unk_158[0x88];
} uSpotLight;
typedef char uSpotLight_size_check[sizeof(uSpotLight) == 0x1E0 ? 1 : -1];

#endif
