#ifndef MH3U_GAME_SPAD_H
#define MH3U_GAME_SPAD_H

#include "game/cSystem.h"

/* sPad: 0x240 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sPad {
    cSystem base; /* 0x000 */
    u8 unk_014[0xC];
    u32 mDeltaTime; /* 0x020 */
    u32 mSysRepeadStDefault; /* 0x024 */
    u32 mSysRepeadNxDefault; /* 0x028 */
    u8 unk_02C[0x90];
    u32 mDecideButton; /* 0x0BC */
    u32 mCancelButton; /* 0x0C0 */
    u32 mTouchUpdateInterval; /* 0x0C4 */
    u32 mTouchTimeCount; /* 0x0C8 */
    u8 unk_0CC[0x14C];
    void * mpAccReader; /* 0x218 */
    void * mpGyroReader; /* 0x21C */
    u8 unk_220[0x20];
} sPad;
typedef char sPad_size_check[sizeof(sPad) == 0x240 ? 1 : -1];

#endif
