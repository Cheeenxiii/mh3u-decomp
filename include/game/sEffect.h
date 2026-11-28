#ifndef MH3U_GAME_SEFFECT_H
#define MH3U_GAME_SEFFECT_H

#include "game/cSystem.h"

/* sEffect: 0x1C8 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sEffect {
    cSystem base; /* 0x000 */
    u8 unk_014[0x14];
    f32 mEffectFps; /* 0x028 */
    u8 mEffectFpsEnable; /* 0x02C */
    u8 unk_02D[0xB];
    u32 mDefaultSizeAdjustType; /* 0x038 */
    u8 unk_03C[0x30];
    u32 mTempBuffSize; /* 0x06C */
    u8 unk_070[0x8];
    u8 mWindMove; /* 0x078 */
    u8 mWindDeltaTimeActive; /* 0x079 */
    u8 unk_07A[0x2];
    f32 mWindDeltaTime; /* 0x07C */
    u8 unk_080[0xAC];
    u32 mDefaultLODType; /* 0x12C */
    u32 mExclusionTrait; /* 0x130 */
    u8 unk_134[0x4];
    u8 mLifeRateCurveFlag; /* 0x138 */
    u8 unk_139[0x3];
    u32 mChildUnitLevel; /* 0x13C */
    u8 unk_140[0x68];
    f32 mLensFlareScale; /* 0x1A8 */
    u8 unk_1AC[0x1C];
} sEffect;
typedef char sEffect_size_check[sizeof(sEffect) == 0x1C8 ? 1 : -1];

#endif
