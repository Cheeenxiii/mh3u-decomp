#ifndef MH3U_GAME_USTAGEEFFECT_H
#define MH3U_GAME_USTAGEEFFECT_H

#include "game/uEffect.h"

/* uStageEffect: 0x238 bytes, parent uEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageEffect {
    uEffect base; /* 0x000 */
    f32 mLimitMinTime; /* 0x210 */
    f32 mLimitMaxTime; /* 0x214 */
    f32 mLimitEndTime; /* 0x218 */
    f32 mLimitNowTime; /* 0x21C */
    u8 mForceRestart; /* 0x220 */
    u8 unk_221[0x3];
    s32 mAreaColor; /* 0x224 */
    u32 mEffectColor; /* 0x228 */
    s32 mSpecialFlag; /* 0x22C */
    u8 unk_230[0x4];
    u8 mIsOnlinePause; /* 0x234 */
    u8 unk_235[0x3];
} uStageEffect;
typedef char uStageEffect_size_check[sizeof(uStageEffect) == 0x238 ? 1 : -1];

#endif
