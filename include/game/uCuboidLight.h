#ifndef MH3U_GAME_UCUBOIDLIGHT_H
#define MH3U_GAME_UCUBOIDLIGHT_H

#include "game/uLight.h"

/* uCuboidLight: 0x170 bytes, parent uLight. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCuboidLight {
    uLight base; /* 0x000 */
    MtVector3 mPos; /* 0x0E0 */
    MtVector3 mDir; /* 0x0F0 */
    MtVector3 mUpDir; /* 0x100 */
    u8 unk_110[0x40];
    f32 mWidth; /* 0x150 */
    f32 mHeight; /* 0x154 */
    f32 mIncreaseStart; /* 0x158 */
    f32 mIncreaseEnd; /* 0x15C */
    f32 mDecreaseStart; /* 0x160 */
    f32 mDecreaseEnd; /* 0x164 */
    f32 mSpread; /* 0x168 */
    f32 mProjectionWrap; /* 0x16C */
} uCuboidLight;
typedef char uCuboidLight_size_check[sizeof(uCuboidLight) == 0x170 ? 1 : -1];

#endif
