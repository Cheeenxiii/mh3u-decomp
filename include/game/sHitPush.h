#ifndef MH3U_GAME_SHITPUSH_H
#define MH3U_GAME_SHITPUSH_H

#include "game/sAppSystemBase.h"

/* sHitPush: 0x2C bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sHitPush {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x18];
} sHitPush;
typedef char sHitPush_size_check[sizeof(sHitPush) == 0x2C ? 1 : -1];

#endif
