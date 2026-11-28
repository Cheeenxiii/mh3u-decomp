#ifndef MH3U_GAME_SAPPPAD_H
#define MH3U_GAME_SAPPPAD_H

#include "game/sAppSystemBase.h"

/* sAppPad: 0x168 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppPad {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x154];
} sAppPad;
typedef char sAppPad_size_check[sizeof(sAppPad) == 0x168 ? 1 : -1];

#endif
