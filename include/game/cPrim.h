#ifndef MH3U_GAME_CPRIM_H
#define MH3U_GAME_CPRIM_H

#include "game/cPrimObj.h"

/* cPrim: 0x238 bytes, parent cPrimObj. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cPrim {
    cPrimObj base; /* 0x000 */
    u8 unk_004[0x234];
} cPrim;
typedef char cPrim_size_check[sizeof(cPrim) == 0x238 ? 1 : -1];

#endif
