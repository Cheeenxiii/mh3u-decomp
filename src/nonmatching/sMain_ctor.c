/* Draft layouts for the frame-timing and input batch (MH3U USA).
 * Field names come from the MT reflection tables (refl) where available,
 * otherwise from what the functions in this batch do with them. */
#ifndef MT_TIME_H
#define MT_TIME_H

#include "types.h"
#include "ptr.h"

/* sPad::Pad (0x90 bytes, MtObject). */
typedef struct sPad_Pad {
    P(void) vtbl;          /* 0x00 */
    u8 Be_flag;            /* 0x04 pad present / enabled */
    u8 Rno;                /* 0x05 */
    s8 Pad_no;             /* 0x06 */
    u8 Kind;               /* 0x07 0 = classic pad read, else HID read */
    u32 Ability;           /* 0x08 */
    u32 Input_attr;        /* 0x0C */
    u32 Socket_no;         /* 0x10 */
    s16 mClampMin;         /* 0x14 circle pad clamp request (sPad HID read) */
    s16 mClampMax;         /* 0x16 */
    u16 mClampMode;        /* 0x18 index into data_00b37e88 */
    u16 mClampDirty;       /* 0x1A request pending */
    u8 pad_01C[0x44];
    u32 On;                /* 0x60 held buttons */
    u32 Old;               /* 0x64 */
    u32 Trg;               /* 0x68 pressed this frame */
    u32 Rel;               /* 0x6C released this frame */
    u32 Chg;               /* 0x70 */
    u32 Rep;               /* 0x74 auto-repeat */
    s32 Rx;                /* 0x78 */
    s32 Ry;                /* 0x7C */
    s32 Lx;                /* 0x80 */
    s32 Ly;                /* 0x84 */
    u8 Rz;                 /* 0x88 */
    u8 Lz;                 /* 0x89 */
    u16 Tx;                /* 0x8A touch x */
    u16 Ty;                /* 0x8C touch y */
    u8 pad_08E[0x2];
} sPad_Pad;

/* sMain+0xE8 (0x70 bytes): wall clock on the system tick. */
typedef struct sMain_Clock {
    f32 mNowSec;                /* 0x00 (f32)mTime */
    f32 mFpsSampleSec;          /* 0x04 time of the last fps sample */
    f32 mActualFps;             /* 0x08 frames per second over the last sample */
    u32 mFrameCount;            /* 0x0C frames since the last sample */
    u8 pad_10[0x8];
    f64 mTime;                  /* 0x18 seconds since boot */
    f64 mPrevTime;              /* 0x20 */
    f32 mDelta;                 /* 0x28 seconds */
    u8 pad_2C[0xC];
    u64 mTick;                  /* 0x38 system tick */
    u64 mPrevTick;              /* 0x40 */
    u32 mDeltaTick;             /* 0x48 */
    u8 pad_4C[0x4];
    u64 f_50;                   /* 0x50 */
    u64 f_58;                   /* 0x58 */
    f64 mSecPerTick;            /* 0x60 1 / mFreq */
    u64 mFreq;                  /* 0x68 ticks per second */
} sMain_Clock;

/* sMain (0x288 bytes, cSystem): main loop and frame limiter. Instance: sMain_mpInstance.
 * Frame budget: mFrameAcc grows by elapsed_ticks * mFps, mFrameUsed by mFreq per
 * frame, so (mFrameAcc - mFrameUsed) / mFreq is the delta in frames at mFps. */
typedef struct sMain {
    P(void) vtbl;               /* 0x000 */
    u8 base_004[0xC];           /* 0x004 cSystem */
    u8 f_010;                   /* 0x010 cSystem flag, set to 1 */
    u8 pad_011[0x7];
    u64 mTime;                  /* 0x018 milliseconds since mStartTick (wraps at 2^56) */
    u64 mStartTick;             /* 0x020 */
    u32 mFrameTimer;            /* 0x028 refl: frames at mFps since mStartTick */
    f32 mFps;                   /* 0x02C refl: target fps (60.0, 30.0 in event demos) */
    f32 mMaxFps;                /* 0x030 refl: 3000.0 */
    f32 mActualFps;             /* 0x034 refl: measured, copied from mClock */
    u64 mFrameAcc;              /* 0x038 sum of elapsed ticks * mFps */
    u64 mFrameUsed;             /* 0x040 frames consumed * mFreq */
    u64 mLastTick;              /* 0x048 tick of the last accumulation */
    u32 mPauseStep;             /* 0x050 frames to step while paused */
    u8 f_054;                   /* 0x054 */
    u8 f_055;                   /* 0x055 */
    u8 mFixedStep;              /* 0x056 1 = lock to mFps with delta 1.0 (30 fps demos) */
    u8 mPause;                  /* 0x057 refl */
    u8 f_058;                   /* 0x058 */
    u8 f_059;                   /* 0x059 */
    u8 pad_05A[0x2];
    f32 mDeltaTime;             /* 0x05C refl: frame delta in frames at mFps (1/60 s units) */
    f32 mDeltaTimeBorder;       /* 0x060 refl: hitch threshold (100) */
    f32 mDeltaTimeLimite;       /* 0x064 refl: delta clamp (16) */
    f32 mGlobalSpeed;           /* 0x068 refl: time scale (1.0, 2.0 in 30 fps demos) */
    f32 mDelayFrame;            /* 0x06C refl: frames dropped by hitches */
    u32 mThreadId;              /* 0x070 main thread id */
    u32 f_074;                  /* 0x074 */
    u8 pad_078[0x8];
    u32 mJobThreadNum;          /* 0x080 */
    u32 mJobThreadNumNext;      /* 0x084 copied to mJobThreadNum each frame */
    u32 mDelayJobThreadNum;     /* 0x088 refl */
    u8 pad_08C[0x4];
    u64 f_090;                  /* 0x090 1 */
    u64 f_098;                  /* 0x098 1 */
    u8 pad_0A0[0x1C];
    u32 f_0BC[10];              /* 0x0BC */
    u8 pad_0E4[0x4];
    sMain_Clock mClock;         /* 0x0E8 */
    u32 mCPUCaps;               /* 0x158 refl */
    u32 mCPUCoreNum;            /* 0x15C refl */
    u32 mCPULogicalProcessorNum;/* 0x160 refl */
    u8 f_164;                   /* 0x164 */
    u8 f_165;                   /* 0x165 */
    u8 pad_166[0x102];
    u32 f_268;                  /* 0x268 */
    u32 f_26C;                  /* 0x26C */
    u64 mLapStartTick;          /* 0x270 */
    u64 mLapTime;               /* 0x278 ms since mLapStartTick */
    u64 mLapFrames;             /* 0x280 frames at mFps since mLapStartTick */
} sMain;

/* sPad (0x240 bytes, cSystem). Instance: sPad_mpInstance. */
typedef struct sPad {
    P(void) vtbl;               /* 0x000 */
    u8 base_004[0x14];          /* 0x004 cSystem */
    u64 mPrevTime;              /* 0x018 sMain time seen at the last read */
    u32 mDeltaTime;             /* 0x020 refl: time since last read */
    u32 mSysRepeadStDefault;    /* 0x024 refl */
    u32 mSysRepeadNxDefault;    /* 0x028 refl */
    sPad_Pad mPad;              /* 0x02C */
    u32 mDecideButton;          /* 0x0BC refl */
    u32 mCancelButton;          /* 0x0C0 refl */
    u32 mTouchUpdateInterval;   /* 0x0C4 refl */
    u32 mTouchTimeCount;        /* 0x0C8 refl */
    u8 pad_0CC[0x240 - 0xCC];
} sPad;

ASSERT_SIZE(sPad_Pad, 0x90);
ASSERT_SIZE(sMain, 0x288);
ASSERT_SIZE(sPad, 0x240);
ASSERT_OFFSET(sMain, mGlobalSpeed, 0x68);
ASSERT_OFFSET(sMain, mClock, 0xE8);
ASSERT_OFFSET(sMain, mCPULogicalProcessorNum, 0x160);
ASSERT_OFFSET(sMain, mLapStartTick, 0x270);
ASSERT_SIZE(sMain_Clock, 0x70);
ASSERT_OFFSET(sPad, mTouchTimeCount, 0xC8);

/* Four words of a view (camera/viewport) the event demo overrides: x, y can be replaced. */
typedef struct EvViewRect {
    f32 x, y, z, w;
} EvViewRect;

/* sEvDemo request entry (0x20 bytes, sEvDemo+0x50). */
typedef struct sEvDemo_Entry {
    u8 pad_00[0x14];
    P(struct sEvDemo_EntryView) mpView; /* 0x14 optional view override */
    u8 pad_18[0x8];
} sEvDemo_Entry;

typedef struct sEvDemo_EntryView {
    u8 pad_00[0x18];
    f32 x;                      /* 0x18 -1 = keep */
    f32 y;                      /* 0x1C -1 = keep */
} sEvDemo_EntryView;

/* Demo trigger description (per slot). */
typedef struct sEvDemo_Info {
    u8 mStageId;                /* 0x00 stage the demo belongs to */
    u8 pad_01[3];
    u8 mDemoId;                 /* 0x04 */
    u8 pad_05[3];
    f32 x;                      /* 0x08 view override, -1 = keep */
    f32 y;                      /* 0x0C */
} sEvDemo_Info;

typedef struct sEvDemo_Slot {
    u8 mActive;                 /* 0x00 */
    u8 pad_01[3];
    P(sEvDemo_Info) mpInfo;     /* 0x04 */
} sEvDemo_Slot;

/* Demo state machine at sEvDemo+0x14. */
typedef struct sEvDemo_Play {
    u8 mState;                  /* 0x00 0 init, 1 wait trigger, 2 load, 3 loaded, 4 playing */
    u8 mSlot;                   /* 0x01 triggering slot */
    u8 mDemoId;                 /* 0x02 */
    u8 pad_03[0xD];
    u8 f_10;                    /* 0x10 forces demo 0x11 */
    u8 mResReady;               /* 0x11 resources already resident */
    u8 pad_12[2];
    sEvDemo_Slot mSlots[4];     /* 0x14 */
} sEvDemo_Play;

/* sEvDemo (0xF8 bytes, sAppSystemBase): event-demo (cutscene) player. */
typedef struct sEvDemo {
    P(void) vtbl;               /* 0x00 */
    u8 base_004[0x10];
    sEvDemo_Play mPlay;         /* 0x14 */
    u8 pad_048[0x5];
    u8 m30Fps;                  /* 0x4D demo runs at 30 fps / double speed */
    u8 mReqState;               /* 0x4E 0 idle, 1 playing */
    u8 mReqIndex;               /* 0x4F index into mEntry */
    sEvDemo_Entry mEntry[4];    /* 0x50 */
    u8 pad_0D0[0x10];
    u8 mRequest;                /* 0xE0 start requested */
    u8 pad_0E1[0x7];
    EvViewRect mSavedView;      /* 0xE8 view rect saved while the demo plays */
} sEvDemo;

/* Stage singleton: only the view pointer at +0x2C18 is used here. */
typedef struct sStage_ {
    u8 pad_0000[0x2C18];
    P(struct EvView) mpEvView;  /* 0x2C18 */
} sStage_;

typedef struct EvView {
    u8 pad_00[0x48];
    EvViewRect mRect;           /* 0x48 */
} EvView;

/* sEffect: mEffectFps 0x28 and mEffectFpsEnable 0x2C (refl), set under its lock. */
typedef struct sEffect sEffect;

ASSERT_SIZE(sEvDemo_Entry, 0x20);
ASSERT_OFFSET(sEvDemo, mRequest, 0xE0);
ASSERT_SIZE(sEvDemo, 0xF8);
ASSERT_OFFSET(sEvDemo, m30Fps, 0x4D);
ASSERT_OFFSET(sStage_, mpEvView, 0x2C18);

/* Singletons, under their symbol-table names. */
extern P(sMain) data_00ca87d8;
extern P(sPad) data_00ca8960;
#define sMain_mpInstance data_00ca87d8
#define sPad_mpInstance data_00ca8960
extern P(sEffect) data_00ca8920;
extern P(sStage_) data_00c42554;
#define sEffect_mpInstance data_00ca8920
#define sStage_mpInstance data_00c42554

/* RTL helpers under their symbol-table names (softfp: doubles in r0:r1). */
__softfp f64 aeabi_l2d(s64 v);                      /* (f64)v */
u64 svcGetSystemTick_0010e880(void);
u64 nnOs_getTickFrequency(void);                             /* tick frequency */
__softfp s64 func_00afdfa4(f64 v);                   /* (s64)v */
__softfp f32 convertS64ToF32(s64 v);                 /* (f32)v */
__softfp u64 floatToInt(f32 v);                              /* (u64)v */
s64 mul64(s64 a, s64 b);                             /* a / b (__aeabi_ldivmod) */
u64 aeabi_uldivmod(u64 a, u64 b);                     /* a / b (__aeabi_uldivmod) */
void func_0010951c(u64 ns);                          /* sleep */

/* Game-side singletons used by the event demo (fields as far as known). */
typedef struct sGame_ {
    u8 pad_000[0x28];
    u8 mMode;                   /* 0x028 2 = multiplayer?; 1 checked after a demo */
    u8 pad_029[0x358];
    u8 f_381;                   /* 0x381 cleared when a demo ends */
} sGame_;
extern P(sGame_) data_00c3b978;
extern P(void) data_00c42f28;

/* sMain / sEffect / sEvDemo methods used here. */
void sMain_setFixedStep(sMain *main, s32 fixedStep);             /* sMain::setFixedStep: also resets delta and budget */
void sEffect_setEffectFps(sEffect *effect, f32 fps);                /* sEffect::setFps (mEffectFps, under lock) */
void setFlag_00884a1c(sEffect *effect, s32 enable);          /* sEffect::setFpsEnable (mEffectFpsEnable) */
s32 onMessage_00887f24(sEvDemo *self, sEvDemo_Entry *entry);
s32 sEvDemo_updateRequest(sEvDemo *self);                            /* sEvDemo::updateRequest */
void func_009979c0(void *obj, s32 id);
void func_00590318(void *game, s32 a);

/* MtClock-style update: new tick, delta in ticks and in seconds. */
static __inline void sMain_Clock_update(sMain_Clock *c) {
    c->mTick = svcGetSystemTick_0010e880();
    c->mDeltaTick = (u32)(c->mTick - c->mPrevTick);
    c->mPrevTick = c->mTick;
    c->mTime = aeabi_l2d(c->mTick) * c->mSecPerTick;
    c->mDelta = (f32)c->mTime - (f32)c->mPrevTime;
    c->mPrevTime = c->mTime;
}

#endif

sMain *func_00102c80(sMain *self);                   /* cSystem::cSystem */
void sortList(void);
s32 svcGetThreadId(u32 *id, u32 handle);
void reportError(s32 result);
void rGUI_zeroMemory(void *p, u32 size);

/* Pointer-to-member constant, as armcc lays it out. */
typedef struct MtPmf { u32 fn; s32 adj; } MtPmf;
/* Delegate argument passed by value: a PMF and a word. */
typedef struct MtDelegateArg { MtPmf pmf; u32 arg; } MtDelegateArg;

/* Job thread description built on the stack (0x38 bytes). */
typedef struct MtJobThreadDesc {
    const char *mName;          /* 0x00 */
    u16 mPriority;              /* 0x04 6 */
    u16 mStackKb;               /* 0x06 0x80 */
    sMain *mOwner;              /* 0x08 */
    MtPmf mMain;                /* 0x0C sMain job entry 0x592098 */
    MtPmf mInit;                /* 0x14 null */
    MtPmf mTerm;                /* 0x1C 0x592038 */
    MtPmf mIdle;                /* 0x24 null */
    u32 f_2C;
    u32 f_30;
    u32 f_34;
} MtJobThreadDesc;

/* Read-only block: current-thread pseudo handle and the job PMFs. */
typedef struct sMain_Const {
    u32 mCurrentThread;         /* 0xFFFF8000 */
    MtPmf mJobMain;             /* 0x04 */
    MtPmf mJobTerm;             /* 0x0C */
    MtPmf mNull;                /* 0x14 */
} sMain_Const;

typedef struct sMain_Static {
    u8 pad[0x10];
    P(sMain) mpInstance;        /* 0x10 = data_00ca87d8 */
} sMain_Static;

extern u8 data_00b63930[];      /* sMain vtable */
extern u8 data_00b52e70[];
extern u8 data_00b5e92c[];
extern sMain_Static data_00ca87c8;
extern const sMain_Const data_00b3555c;
extern P(void) data_00ca8904;   /* job manager */
s32 func_0053ee48(void *mgr, s32 kind, MtJobThreadDesc *desc, s32 count, u32 cpu, MtDelegateArg cb);

static __inline void sMain_Clock_init(sMain_Clock *c) {
    rGUI_zeroMemory(c, sizeof(*c));
    c->mFreq = nnOs_getTickFrequency();
    c->mSecPerTick = 1.0 / aeabi_l2d(c->mFreq);
    c->mTick = svcGetSystemTick_0010e880();
    c->mPrevTick = c->mTick;
    c->mDeltaTick = 0;
    c->f_58 = 0;
    c->f_50 = 0;
    c->mTime = aeabi_l2d(c->mTick) * c->mSecPerTick;
    c->mPrevTime = c->mTime;
    c->mDelta = 0.0f;
}

/* nn::Result: bit 31 set = failure. */
typedef union nnResult {
    s32 raw;
    struct { s32 all : 32; } bits;
} nnResult;

static __inline s32 nnResult_isFailure(nnResult r) { return r.bits.all < 0; }

/* sMain::sMain */
sMain *sMain_ctor(sMain *self) {
    u32 threadId;
    u32 n;

    self = func_00102c80(self);
    self->vtbl = data_00b63930;
    LDP(void, self, 0xF8) = data_00b52e70;     /* wiped below by the clock clear */
    LDP(void, self, 0x118) = data_00b5e92c;
    self->f_010 = 1;
    data_00ca87c8.mpInstance = self;
    self->f_059 = 0;
    sortList();
    self->mCPUCoreNum = 1;
    self->mCPUCaps = 0;
    self->f_164 = 0;
    self->f_165 = 0;
    self->mCPULogicalProcessorNum = 1;
    self->mFrameAcc = 0;
    self->mFrameUsed = 0;
    self->mLastTick = 0;
    self->mDelayFrame = 0.0f;
    self->mDelayJobThreadNum = 0;
    self->f_090 = 1;
    self->f_098 = 1;
    self->f_054 = 0;
    self->f_055 = 0;
    self->f_074 = 0;
    self->mFps = 60.0f;
    self->mMaxFps = 3000.0f;
    self->mFixedStep = 0;
    {
        nnResult r;
        r.raw = svcGetThreadId(&threadId, data_00b3555c.mCurrentThread);
        if (nnResult_isFailure(r))
            reportError(r.raw);
    }
    self->mDeltaTimeLimite = 16.0f;
    self->mDeltaTimeBorder = 100.0f;
    self->mDeltaTime = 1.0f;
    self->mGlobalSpeed = 1.0f;
    self->mThreadId = threadId;
    self->mFrameTimer = 0;
    self->mPauseStep = 0;
    self->mPause = 0;
    self->f_058 = 0;
    self->f_268 = 0;
    self->f_26C = 0;
    self->mStartTick = 0;
    self->mTime = 0;
    self->mLapStartTick = 0;
    self->mLapTime = 0;
    self->mLapFrames = 0;

    n = self->mCPULogicalProcessorNum;
    if (n > 1)
        n = 1;
    self->mJobThreadNum = n;
    if (self->mJobThreadNum >= 4)
        self->mJobThreadNum--;
    self->mJobThreadNumNext = self->mJobThreadNum;

    self->f_0BC[0] = 0;
    self->f_0BC[1] = 0;
    self->f_0BC[2] = 0;
    self->f_0BC[3] = 0;
    self->f_0BC[4] = 0;
    self->f_0BC[5] = 0;
    self->f_0BC[6] = 0;
    self->f_0BC[7] = 0;
    self->f_0BC[8] = 0;
    self->f_0BC[9] = 0;

    sMain_Clock_init(&self->mClock);

    if (data_00ca8904) {
        MtJobThreadDesc desc;
        MtDelegateArg cb;
        desc.mName = "JobThread";
        desc.mPriority = 6;
        desc.mStackKb = 0x80;
        desc.mOwner = self;
        desc.mMain = data_00b3555c.mJobMain;
        desc.mInit = data_00b3555c.mNull;
        desc.mTerm = data_00b3555c.mJobTerm;
        desc.mIdle = data_00b3555c.mNull;
        desc.f_2C = 0;
        desc.f_30 = 0;
        desc.f_34 = 0;
        cb.pmf = data_00b3555c.mNull;
        cb.arg = 0;
        func_0053ee48(data_00ca8904, 0x40, &desc, 1, self->mCPULogicalProcessorNum, cb);
    }

    sMain_Clock_update(&self->mClock);
    self->mStartTick = self->mClock.mTick;
    self->mTime = 0;
    self->mFrameTimer = 0;
    return self;
}
