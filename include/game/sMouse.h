#ifndef MH3U_GAME_SMOUSE_H
#define MH3U_GAME_SMOUSE_H

#include "game/cSystem.h"

/* sMouse: 0x98 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMouse {
    cSystem base; /* 0x000 */
    u8 unk_014[0x76];
    u8 mActive; /* 0x08A */
    u8 unk_08B[0x1];
    u32 mRepeatStartTime; /* 0x08C */
    u32 mRepeatTime; /* 0x090 */
    u8 unk_094[0x4];
} sMouse;
typedef char sMouse_size_check[sizeof(sMouse) == 0x98 ? 1 : -1];

#endif
