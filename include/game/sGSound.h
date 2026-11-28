#ifndef MH3U_GAME_SGSOUND_H
#define MH3U_GAME_SGSOUND_H

#include "game/cSystem.h"

/* sGSound: 0xCD08 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGSound {
    cSystem base; /* 0x000 */
    u8 unk_014[0xCCF4];
} sGSound;
typedef char sGSound_size_check[sizeof(sGSound) == 0xCD08 ? 1 : -1];

#endif
