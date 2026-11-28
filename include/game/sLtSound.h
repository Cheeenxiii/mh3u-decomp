#ifndef MH3U_GAME_SLTSOUND_H
#define MH3U_GAME_SLTSOUND_H

#include "game/cSystem.h"

/* sLtSound: 0x9D38 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtSound {
    cSystem base; /* 0x000 */
    u8 unk_014[0x9D24];
} sLtSound;
typedef char sLtSound_size_check[sizeof(sLtSound) == 0x9D38 ? 1 : -1];

#endif
