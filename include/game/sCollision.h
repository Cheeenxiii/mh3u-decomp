#ifndef MH3U_GAME_SCOLLISION_H
#define MH3U_GAME_SCOLLISION_H

#include "game/cSystem.h"

/* sCollision: 0x50A0 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision {
    cSystem base; /* 0x000 */
    u8 unk_014[0x48];
    f32 ThresholdLen; /* 0x05C */
    f32 StopLenSq; /* 0x060 */
    f32 Epsilon_LT_; /* 0x064 */
    f32 Epsilon_GE_; /* 0x068 */
    u32 mAdjPosSinkIn2AdjConvexNum; /* 0x06C */
    u8 unk_070[0x4768];
    u8 mFlgRunColliderInSystem; /* 0x47D8 */
    u8 unk_47D9[0x8C7];
} sCollision;
typedef char sCollision_size_check[sizeof(sCollision) == 0x50A0 ? 1 : -1];

#endif
