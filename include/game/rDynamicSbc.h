#ifndef MH3U_GAME_RDYNAMICSBC_H
#define MH3U_GAME_RDYNAMICSBC_H

#include "game/cResource.h"

/* rDynamicSbc: 0x190 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rDynamicSbc {
    cResource base; /* 0x000 */
    u8 unk_060[0x130];
} rDynamicSbc;
typedef char rDynamicSbc_size_check[sizeof(rDynamicSbc) == 0x190 ? 1 : -1];

#endif
