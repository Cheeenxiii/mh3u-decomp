#ifndef MH3U_GAME_RNULLS_H
#define MH3U_GAME_RNULLS_H

#include "game/cResource.h"

/* rNulls: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rNulls {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
} rNulls;
typedef char rNulls_size_check[sizeof(rNulls) == 0x70 ? 1 : -1];

#endif
