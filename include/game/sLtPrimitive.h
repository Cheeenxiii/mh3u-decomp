#ifndef MH3U_GAME_SLTPRIMITIVE_H
#define MH3U_GAME_SLTPRIMITIVE_H

#include "game/cSystem.h"

/* sLtPrimitive: 0x4504 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtPrimitive {
    cSystem base; /* 0x000 */
    u8 unk_014[0xB8];
    u32 mPrimModelLtNum; /* 0x0CC */
    f32 mPrimAlphaClip; /* 0x0D0 */
    u8 unk_0D4[0x4];
    f32 mSpriteOffsetX; /* 0x0D8 */
    f32 mSpriteOffsetY; /* 0x0DC */
    u8 mDrawPrimitive; /* 0x0E0 */
    u8 unk_0E1[0x3];
    f32 mLineWidth; /* 0x0E4 */
    f32 mZOffsetScale; /* 0x0E8 */
    u32 mDepthDiv; /* 0x0EC */
    u8 unk_0F0[0x4410];
    u8 mHDRLegacy; /* 0x4500 */
    u8 unk_4501[0x3];
} sLtPrimitive;
typedef char sLtPrimitive_size_check[sizeof(sLtPrimitive) == 0x4504 ? 1 : -1];

#endif
