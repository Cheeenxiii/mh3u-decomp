#ifndef MH3U_GAME_SUNIT_H
#define MH3U_GAME_SUNIT_H

#include "game/cSystem.h"

/* sUnit: 0xD30 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sUnit {
    cSystem base; /* 0x000 */
    u8 unk_014[0xD1C];
} sUnit;
typedef char sUnit_size_check[sizeof(sUnit) == 0xD30 ? 1 : -1];

#endif
