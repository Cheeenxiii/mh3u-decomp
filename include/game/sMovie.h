#ifndef MH3U_GAME_SMOVIE_H
#define MH3U_GAME_SMOVIE_H

#include "game/cSystem.h"

/* sMovie: 0x30 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sMovie {
    cSystem base; /* 0x000 */
    u8 unk_014[0x1C];
} sMovie;
typedef char sMovie_size_check[sizeof(sMovie) == 0x30 ? 1 : -1];

#endif
