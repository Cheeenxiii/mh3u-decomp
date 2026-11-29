#ifndef MH3U_GAME_CTOUCHMANAGER_H
#define MH3U_GAME_CTOUCHMANAGER_H

#include "ptr.h"
#include "mt/MtObject.h"

/* Result of cTouchManager_update. */
enum cTouchManager_Result {
    TOUCH_CANCEL, TOUCH_NONE, TOUCH_PRESS, TOUCH_HELD, TOUCH_SLIDE_OFF, TOUCH_TAP, TOUCH_RELEASE_ANIM, TOUCH_DONE
};

/* cTouchManager: 0x48 bytes, parent MtObject. Fields from nID_cTouchManager_ctor and
   cTouchManager_update. */
typedef struct cTouchManager {
    MtObject base; /* 0x000 */
    P(void) mpRoot; /* 0x004 cGUIInst holding the touch areas */
    u32 mState; /* 0x008 1 held, 2/4 release animation, 8 pressed, 0x20 hit-test mode */
    u32 mOption; /* 0x00C 1 no release animation, 2 no press animation */
    u32 mConfig; /* 0x010 0x100 allowed while dragging, 0x800 tap on press */
    u32 f_014; /* 0x014 */
    P(void) mpFocus; /* 0x018 focused touch object */
    u32 f_01C; /* 0x01C */
    s16 mFocusSeq; /* 0x020 */
    u8 unk_022[0x2];
    s32 mAreaId; /* 0x024 */
    s16 mReleaseWait; /* 0x028 */
    u8 unk_02A[0x2];
    u32 f_02C; /* 0x02C */
    u32 f_030[2]; /* 0x030 */
    u32 f_038[2]; /* 0x038 */
    u16 f_040; /* 0x040 */
    u8 unk_042[0x6];
} cTouchManager;
typedef char cTouchManager_size_check[sizeof(cTouchManager) == 0x48 ? 1 : -1];

#endif
