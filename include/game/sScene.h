#ifndef MH3U_GAME_SSCENE_H
#define MH3U_GAME_SSCENE_H

#include "game/cSystem.h"

/* sScene: 0x2E0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sScene {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
    u32 mKdEntityPt; /* 0x018 */
    u8 unk_01C[0x8];
    u32 mUnitNum; /* 0x024 */
    u32 mUnitPoolPt; /* 0x028 */
    u8 unk_02C[0x78];
    u8 mShowLightTree; /* 0x0A4 */
    u8 mShowShadowTree; /* 0x0A5 */
    u8 mShowWindTree; /* 0x0A6 */
    u8 unk_0A7[0x1];
    u32 mLightSearchNum; /* 0x0A8 */
    u8 unk_0AC[0x4];
    u32 mLightSearchAvg; /* 0x0B0 */
    u8 unk_0B4[0xF4];
    s32 mDebugView; /* 0x1A8 */
    u8 unk_1AC[0xD4];
    MtVector4 mTestParam; /* 0x280 */
    MtVector3 mTestPosition; /* 0x290 */
    MtVector3 mTestDirection; /* 0x2A0 */
    MtVector4 mTestColor; /* 0x2B0 */
    f32 mTestType; /* 0x2C0 */
    u8 mTestFlag1; /* 0x2C4 */
    u8 mTestFlag2; /* 0x2C5 */
    u8 mTestFlag3; /* 0x2C6 */
    u8 mTestFlag4; /* 0x2C7 */
    u8 unk_2C8[0x18];
} sScene;
typedef char sScene_size_check[sizeof(sScene) == 0x2E0 ? 1 : -1];

#endif
