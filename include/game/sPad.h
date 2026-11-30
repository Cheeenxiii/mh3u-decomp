#ifndef MH3U_GAME_SPAD_H
#define MH3U_GAME_SPAD_H

#include "ptr.h"
#include "game/cSystem.h"
#include "game/sPad/Pad.h"

/* sPad+0xD8: Circle Pad Pro search handshake with sPad::ExtraPadSearchThread. */
typedef struct sPad_CppSearch {
    u8 mLock[0x78]; /* 0x00 MtCriticalSection */
    u8 mEvent[0x4]; /* 0x78 wakes the search thread */
    u8 mRequest; /* 0x7C search requested */
    u8 mBusy; /* 0x7D search running */
    u8 unk_7E[0x2];
} sPad_CppSearch;
typedef char sPad_CppSearch_size_check[sizeof(sPad_CppSearch) == 0x80 ? 1 : -1];

/* Circle pad clamp settings inside the HID reader (sPad+0x160). */
typedef struct sPad_Clamp {
    u8 unk_00[0xC];
    u8 mMode; /* 0x0C */
    u8 unk_0D[0x3];
} sPad_Clamp;

/* HID reader at sPad+0x158 (buttons, circle pad, touch panel). */
typedef struct sPad_HidReader {
    u8 unk_00[0x8];
    sPad_Clamp mClamp; /* 0x08 */
    u8 unk_18[0x98];
} sPad_HidReader;
typedef char sPad_HidReader_size_check[sizeof(sPad_HidReader) == 0xB0 ? 1 : -1];

/* Result of one HID read (0x28 bytes, on the caller's stack), filled by updateTouchState
   and by the touch panel reader. */
typedef struct sPad_HidWork {
    u8 raw[0x14]; /* 0x00 buttons, circle pad */
    u8 mCppBatteryLevel; /* 0x14 Circle Pad Pro battery, copied to sPad+0x234 */
    s8 mCppStatus; /* 0x15 0 = no Circle Pad Pro answer */
    u8 unk_16[0x2];
    u8 mTouch[0x8]; /* 0x18 touch panel sample (read from the touch ring) */
    u8 mTouchRead; /* 0x20 1 when the touch panel was polled this frame */
    u8 unk_21[0x7];
} sPad_HidWork;
typedef char sPad_HidWork_size_check[sizeof(sPad_HidWork) == 0x28 ? 1 : -1];

/* sPad: 0x240 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others from the code that uses them (sPad_vf7, sPad_readHid). */
typedef struct sPad {
    cSystem base; /* 0x000 */
    u8 unk_014[0x4];
    u64 mPrevTime; /* 0x018 sMain mTime (ms) at the last read */
    u32 mDeltaTime; /* 0x020 ms since the last read */
    u32 mSysRepeadStDefault; /* 0x024 */
    u32 mSysRepeadNxDefault; /* 0x028 */
    sPad_Pad mPad; /* 0x02C */
    u32 mDecideButton; /* 0x0BC */
    u32 mCancelButton; /* 0x0C0 */
    u32 mTouchUpdateInterval; /* 0x0C4 ms between touch panel reads */
    u32 mTouchTimeCount; /* 0x0C8 */
    u8 unk_0CC[0xC];
    sPad_CppSearch mCppSearch; /* 0x0D8 */
    sPad_HidReader mHid; /* 0x158 */
    u8 mTouchReader[0x10]; /* 0x208 touch panel reader */
    P(void) mpAccReader; /* 0x218 */
    P(void) mpGyroReader; /* 0x21C */
    u8 unk_220[0x10];
    u32 mSensorFlags; /* 0x230 bit 1 accelerometer, bit 2 gyro, bit 3 Circle Pad Pro */
    u32 mCppBatteryLevel; /* 0x234 Circle Pad Pro battery: the start menu's notice
                                 (updateState_002b9e8c) is message 0x34 when non-zero, 0x35 (battery low) when 0 */
    s8 mCppStatus; /* 0x238 */
    u8 unk_239[0x7];
} sPad;
typedef char sPad_size_check[sizeof(sPad) == 0x240 ? 1 : -1];
ASSERT_OFFSET(sPad, mCppSearch, 0xD8);
ASSERT_OFFSET(sPad, mHid, 0x158);
ASSERT_OFFSET(sPad, mpAccReader, 0x218);
ASSERT_OFFSET(sPad, mCppStatus, 0x238);

#endif
