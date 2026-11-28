#ifndef MH3U_GAME_SNETWORK_H
#define MH3U_GAME_SNETWORK_H

#include "game/cSystem.h"

/* sNetwork: 0x1CC bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sNetwork {
    cSystem base; /* 0x000 */
    s32 mService; /* 0x014 */
    s32 mOption; /* 0x018 */
    u8 unk_01C[0x44];
    void * mpSession; /* 0x060 */
    void * mpConnect; /* 0x064 */
    void * mpTransport; /* 0x068 */
    void * mpRanking; /* 0x06C */
    u8 unk_070[0x14C];
    u8 mBuffering; /* 0x1BC */
    u8 unk_1BD[0x3];
    u32 mUnresponsiveLimit; /* 0x1C0 */
    u8 mUseErrorEulaApplet; /* 0x1C4 */
    u8 unk_1C5[0x7];
} sNetwork;
typedef char sNetwork_size_check[sizeof(sNetwork) == 0x1CC ? 1 : -1];

#endif
