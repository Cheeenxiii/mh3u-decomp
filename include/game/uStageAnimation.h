#ifndef MH3U_GAME_USTAGEANIMATION_H
#define MH3U_GAME_USTAGEANIMATION_H

#include "game/uBaseModel.h"

/* uStageAnimation: 0x338 bytes, parent uBaseModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uStageAnimation {
    uBaseModel base; /* 0x000 */
    u8 unk_1E8[0x20];
    u32 mTimeLineFadeIn; /* 0x208 */
    u32 mTimeLineDraw; /* 0x20C */
    u32 mTimeLIneFadeOut; /* 0x210 */
    u32 mTimeLineInterval; /* 0x214 */
    u32 mTimeLineRandom; /* 0x218 */
    u8 unk_21C[0x4];
    u8 mUseFrameMoveRotAuto; /* 0x220 */
    u8 unk_221[0x3];
    u32 mFrameMoveNum; /* 0x224 */
    u8 unk_228[0xF8];
    u8 mUsePartsAnimation; /* 0x320 */
    u8 unk_321[0x3];
    u32 mStartPartsNo; /* 0x324 */
    u32 mEndPartsNo; /* 0x328 */
    u8 unk_32C[0x4];
    u32 mPartsAnimationCycle; /* 0x330 */
    u8 unk_334[0x4];
} uStageAnimation;
typedef char uStageAnimation_size_check[sizeof(uStageAnimation) == 0x338 ? 1 : -1];

#endif
