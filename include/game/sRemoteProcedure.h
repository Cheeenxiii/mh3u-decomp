#ifndef MH3U_GAME_SREMOTEPROCEDURE_H
#define MH3U_GAME_SREMOTEPROCEDURE_H

#include "game/cSystem.h"

/* sRemoteProcedure: 0x58 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sRemoteProcedure {
    cSystem base; /* 0x000 */
    u8 unk_014[0x44];
} sRemoteProcedure;
typedef char sRemoteProcedure_size_check[sizeof(sRemoteProcedure) == 0x58 ? 1 : -1];

#endif
