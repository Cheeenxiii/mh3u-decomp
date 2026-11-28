#ifndef MH3U_GAME_SLTHID_H
#define MH3U_GAME_SLTHID_H

#include "game/cSystem.h"

/* sLtHID: 0x428 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtHID {
    cSystem base; /* 0x000 */
    u8 unk_014[0x414];
} sLtHID;
typedef char sLtHID_size_check[sizeof(sLtHID) == 0x428 ? 1 : -1];

#endif
