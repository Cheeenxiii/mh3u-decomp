#ifndef MH3U_GAME_SMAIN_H
#define MH3U_GAME_SMAIN_H

#include "game/cSystem.h"

/* sMain: 0x288 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMain {
    cSystem base; /* 0x000 */
    u8 unk_014[0x14];
    u32 mFrameTimer; /* 0x028 */
    f32 mFps; /* 0x02C */
    f32 mMaxFps; /* 0x030 */
    f32 mActualFps; /* 0x034 */
    u8 unk_038[0x1F];
    u8 mPause; /* 0x057 */
    u8 unk_058[0x4];
    f32 mDeltaTime; /* 0x05C */
    f32 mDeltaTimeBorder; /* 0x060 */
    f32 mDeltaTimeLimite; /* 0x064 */
    f32 mGlobalSpeed; /* 0x068 */
    f32 mDelayFrame; /* 0x06C */
    u8 unk_070[0x18];
    u32 mDelayJobThreadNum; /* 0x088 */
    u8 unk_08C[0xCC];
    u32 mCPUCaps; /* 0x158 */
    u32 mCPUCoreNum; /* 0x15C */
    u32 mCPULogicalProcessorNum; /* 0x160 */
    u8 unk_164[0x124];
} sMain;
typedef char sMain_size_check[sizeof(sMain) == 0x288 ? 1 : -1];

#endif
