#ifndef MH3U_GAME_SZONE_H
#define MH3U_GAME_SZONE_H

#include "game/cSystem.h"

/* sZone: 0x4C bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sZone {
    cSystem base; /* 0x000 */
    u8 unk_014[0x38];
} sZone;
typedef char sZone_size_check[sizeof(sZone) == 0x4C ? 1 : -1];

#endif
