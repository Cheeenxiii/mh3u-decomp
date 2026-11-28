#ifndef MH3U_GAME_RVERTICES_H
#define MH3U_GAME_RVERTICES_H

#include "game/cResource.h"

/* rVertices: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rVertices {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rVertices;
typedef char rVertices_size_check[sizeof(rVertices) == 0x70 ? 1 : -1];

#endif
