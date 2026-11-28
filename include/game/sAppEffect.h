#ifndef MH3U_GAME_SAPPEFFECT_H
#define MH3U_GAME_SAPPEFFECT_H

#include "game/sEffect.h"

/* sAppEffect: 0x3F8 bytes, parent sEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppEffect {
    sEffect base; /* 0x000 */
    u8 unk_1C8[0x214];
    u32 mIdParam; /* 0x3DC */
    u8 unk_3E0[0x18];
} sAppEffect;
typedef char sAppEffect_size_check[sizeof(sAppEffect) == 0x3F8 ? 1 : -1];

#endif
