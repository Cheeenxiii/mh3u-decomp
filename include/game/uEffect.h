#ifndef MH3U_GAME_UEFFECT_H
#define MH3U_GAME_UEFFECT_H

#include "game/uBaseEffect.h"

/* uEffect: 0x210 bytes, parent uBaseEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect {
    uBaseEffect base; /* 0x000 */
    u8 unk_1A0[0x1C];
    f32 mGravityCoef; /* 0x1BC */
    u8 unk_1C0[0x8];
    u32 mGroupFlag; /* 0x1C8 */
    u32 mMaterialFlag; /* 0x1CC */
    u8 unk_1D0[0x38];
    s32 mDrawDepthBias; /* 0x208 */
    u8 unk_20C[0x4];
} uEffect;
typedef char uEffect_size_check[sizeof(uEffect) == 0x210 ? 1 : -1];

#endif
