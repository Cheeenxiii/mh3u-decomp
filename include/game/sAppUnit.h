#ifndef MH3U_GAME_SAPPUNIT_H
#define MH3U_GAME_SAPPUNIT_H

#include "game/sUnit.h"

/* sAppUnit: 0xD30 bytes, parent sUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sAppUnit {
    sUnit base; /* 0x000 */
} sAppUnit;
typedef char sAppUnit_size_check[sizeof(sAppUnit) == 0xD30 ? 1 : -1];

#endif
