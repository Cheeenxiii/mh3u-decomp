#ifndef MH3U_GAME_RHITSIZE_H
#define MH3U_GAME_RHITSIZE_H

#include "game/rAppResource.h"

/* rHitSize: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rHitSize {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rHitSize;
typedef char rHitSize_size_check[sizeof(rHitSize) == 0x68 ? 1 : -1];

#endif
