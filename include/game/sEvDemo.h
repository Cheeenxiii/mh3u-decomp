#ifndef MH3U_GAME_SEVDEMO_H
#define MH3U_GAME_SEVDEMO_H

#include "ptr.h"
#include "game/sAppSystemBase.h"

/* View rectangle words that an event demo can override (x, y) and restores at its end. */
typedef struct sEvDemo_ViewRect {
    f32 x, y, z, w;
} sEvDemo_ViewRect;

typedef struct sEvDemo_EntryView {
    u8 unk_00[0x18];
    f32 x; /* 0x18 -1 = keep */
    f32 y; /* 0x1C -1 = keep */
} sEvDemo_EntryView;

/* Request entry (0x20 bytes, sEvDemo+0x50). */
typedef struct sEvDemo_Entry {
    u8 unk_00[0x14];
    P(sEvDemo_EntryView) mpView; /* 0x14 optional view override */
    u8 unk_18[0x8];
} sEvDemo_Entry;
typedef char sEvDemo_Entry_size_check[sizeof(sEvDemo_Entry) == 0x20 ? 1 : -1];

/* Demo trigger description (per slot). */
typedef struct sEvDemo_Info {
    u8 mStageId; /* 0x00 */
    u8 unk_01[0x3];
    u8 mDemoId; /* 0x04 */
    u8 unk_05[0x3];
    f32 x; /* 0x08 view override, -1 = keep */
    f32 y; /* 0x0C */
} sEvDemo_Info;

typedef struct sEvDemo_Slot {
    u8 mActive; /* 0x00 */
    u8 unk_01[0x3];
    P(sEvDemo_Info) mpInfo; /* 0x04 */
} sEvDemo_Slot;

/* Demo state machine at sEvDemo+0x14 (sEvDemo_update). */
typedef struct sEvDemo_Play {
    u8 mState; /* 0x00 0 init, 1 wait for a trigger, 2 load, 3 loaded, 4 playing */
    u8 mSlot; /* 0x01 triggering slot */
    u8 mDemoId; /* 0x02 */
    u8 unk_03[0xD];
    u8 f_10; /* 0x10 */
    u8 mResReady; /* 0x11 resources already resident */
    u8 unk_12[0x2];
    sEvDemo_Slot mSlots[4]; /* 0x14 */
} sEvDemo_Play;
typedef char sEvDemo_Play_size_check[sizeof(sEvDemo_Play) == 0x34 ? 1 : -1];

/* sEvDemo: 0xF8 bytes, parent sAppSystemBase. Event demo (cutscene) player; fields from
   sEvDemo_update and sEvDemo_updateRequest. */
typedef struct sEvDemo {
    sAppSystemBase base; /* 0x000 */
    sEvDemo_Play mPlay; /* 0x014 */
    u8 unk_048[0x5];
    u8 m30Fps; /* 0x04D the demo runs on a fixed step at 30 fps and double speed */
    u8 mReqState; /* 0x04E 0 idle, 1 playing */
    u8 mReqIndex; /* 0x04F index into mEntry */
    sEvDemo_Entry mEntry[4]; /* 0x050 */
    u8 unk_0D0[0x10];
    u8 mRequest; /* 0x0E0 start requested */
    u8 unk_0E1[0x7];
    sEvDemo_ViewRect mSavedView; /* 0x0E8 view saved while the demo plays */
} sEvDemo;
typedef char sEvDemo_size_check[sizeof(sEvDemo) == 0xF8 ? 1 : -1];
ASSERT_OFFSET(sEvDemo, m30Fps, 0x4D);
ASSERT_OFFSET(sEvDemo, mRequest, 0xE0);

#endif
