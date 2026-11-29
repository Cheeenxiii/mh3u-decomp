#ifndef MH3U_GAME_SMAIN_H
#define MH3U_GAME_SMAIN_H

#include "ptr.h"
#include "game/cSystem.h"

/* sMain+0xE8 (0x70 bytes): wall clock on the system tick. */
typedef struct sMain_Clock {
    f32 mNowSec; /* 0x00 (f32)mTime */
    f32 mFpsSampleSec; /* 0x04 time of the last fps sample */
    f32 mActualFps; /* 0x08 frames per second over the last sample */
    u32 mFrameCount; /* 0x0C frames since the last sample */
    u8 unk_10[0x8];
    f64 mTime; /* 0x18 seconds since boot */
    f64 mPrevTime; /* 0x20 */
    f32 mDelta; /* 0x28 seconds */
    u8 unk_2C[0xC];
    u64 mTick; /* 0x38 system tick */
    u64 mPrevTick; /* 0x40 */
    u32 mDeltaTick; /* 0x48 */
    u8 unk_4C[0x4];
    u64 f_50; /* 0x50 */
    u64 f_58; /* 0x58 */
    f64 mSecPerTick; /* 0x60 1 / mFreq */
    u64 mFreq; /* 0x68 ticks per second */
} sMain_Clock;
typedef char sMain_Clock_size_check[sizeof(sMain_Clock) == 0x70 ? 1 : -1];

/* sMain: 0x288 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others from the code that uses them (sMain_ctor, sMain_vf7, sMain_setFixedStep).
   Frame budget: mFrameAcc grows by elapsed ticks * mFps and mFrameUsed by mFreq per frame,
   so (mFrameAcc - mFrameUsed) / mFreq is the frame delta in frames at mFps. */
typedef struct sMain {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
    u64 mTime; /* 0x018 ms since mStartTick (wraps at 2^56) */
    u64 mStartTick; /* 0x020 */
    u32 mFrameTimer; /* 0x028 frames at mFps since mStartTick */
    f32 mFps; /* 0x02C target fps */
    f32 mMaxFps; /* 0x030 */
    f32 mActualFps; /* 0x034 copied from mClock */
    u64 mFrameAcc; /* 0x038 */
    u64 mFrameUsed; /* 0x040 */
    u64 mLastTick; /* 0x048 tick of the last accumulation */
    u32 mPauseStep; /* 0x050 frames to step while paused */
    u8 f_054; /* 0x054 */
    u8 f_055; /* 0x055 */
    u8 mFixedStep; /* 0x056 delta locked to 1.0 at mFps */
    u8 mPause; /* 0x057 */
    u8 f_058; /* 0x058 */
    u8 f_059; /* 0x059 */
    u8 unk_05A[0x2];
    f32 mDeltaTime; /* 0x05C frame delta in frames at mFps */
    f32 mDeltaTimeBorder; /* 0x060 hitch threshold */
    f32 mDeltaTimeLimite; /* 0x064 delta clamp */
    f32 mGlobalSpeed; /* 0x068 time scale */
    f32 mDelayFrame; /* 0x06C frames dropped by hitches */
    u32 mThreadId; /* 0x070 main thread id */
    u32 f_074; /* 0x074 */
    u8 unk_078[0x8];
    u32 mJobThreadNum; /* 0x080 */
    u32 mJobThreadNumNext; /* 0x084 copied to mJobThreadNum each frame */
    u32 mDelayJobThreadNum; /* 0x088 */
    u8 unk_08C[0x4];
    u64 f_090; /* 0x090 */
    u64 f_098; /* 0x098 */
    u8 unk_0A0[0x1C];
    u32 f_0BC[10]; /* 0x0BC */
    u8 unk_0E4[0x4];
    sMain_Clock mClock; /* 0x0E8 */
    u32 mCPUCaps; /* 0x158 */
    u32 mCPUCoreNum; /* 0x15C */
    u32 mCPULogicalProcessorNum; /* 0x160 */
    u8 f_164; /* 0x164 */
    u8 f_165; /* 0x165 */
    u8 unk_166[0x102];
    u32 f_268; /* 0x268 */
    u32 f_26C; /* 0x26C */
    u64 mLapStartTick; /* 0x270 */
    u64 mLapTime; /* 0x278 ms since mLapStartTick */
    u64 mLapFrames; /* 0x280 frames at mFps since mLapStartTick */
} sMain;
typedef char sMain_size_check[sizeof(sMain) == 0x288 ? 1 : -1];
ASSERT_OFFSET(sMain, mGlobalSpeed, 0x68);
ASSERT_OFFSET(sMain, mClock, 0xE8);
ASSERT_OFFSET(sMain, mCPULogicalProcessorNum, 0x160);
ASSERT_OFFSET(sMain, mLapStartTick, 0x270);

#endif
