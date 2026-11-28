#ifndef MH3U_GAME_UEFFECT2D_H
#define MH3U_GAME_UEFFECT2D_H

#include "game/uCoord.h"

/* uEffect2D: 0x160 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect2D {
    uCoord base; /* 0x000 */
    u8 unk_0F0[0x4];
    f32 mBaseFps; /* 0x0F4 */
    u8 unk_0F8[0x8];
    f32 mTimeInterpolationRate; /* 0x100 */
    u8 unk_104[0x8];
    u32 mDrawPriority; /* 0x10C */
    u8 unk_110[0x18];
    u32 mGroupFlag; /* 0x128 */
    u32 mMaterialFlag; /* 0x12C */
    u8 unk_130[0xC];
    f32 mEffectScale; /* 0x13C */
    u32 mRTBaseMapColor; /* 0x140 */
    u32 mRTNormalMapColor; /* 0x144 */
    u8 unk_148[0x4];
    f32 mAlphaRate; /* 0x14C */
    u8 unk_150[0x10];
} uEffect2D;
typedef char uEffect2D_size_check[sizeof(uEffect2D) == 0x160 ? 1 : -1];

#endif
