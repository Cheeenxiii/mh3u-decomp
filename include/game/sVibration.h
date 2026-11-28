#ifndef MH3U_GAME_SVIBRATION_H
#define MH3U_GAME_SVIBRATION_H

#include "game/cSystem.h"

/* sVibration: 0x678 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sVibration {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
    u32 mVibReqType; /* 0x018 */
    u32 mVibPad; /* 0x01C */
    u32 mVibCamera; /* 0x020 */
    u32 mVibListNo; /* 0x024 */
    u32 mVibPriority; /* 0x028 */
    u8 unk_02C[0x4];
    MtVector3 mVibPos; /* 0x030 */
    void * mpVibUnit; /* 0x040 */
    s32 mVibUnitParentNo; /* 0x044 */
    f32 mVibFinishTime; /* 0x048 */
    u8 unk_04C[0x4];
    u32 mVibrationId; /* 0x050 */
    u8 unk_054[0x4CC];
    u32 mDeltaTime; /* 0x520 */
    f32 mDeltaTimeScale; /* 0x524 */
    u8 unk_528[0x150];
} sVibration;
typedef char sVibration_size_check[sizeof(sVibration) == 0x678 ? 1 : -1];

#endif
