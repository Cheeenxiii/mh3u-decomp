#ifndef MH3U_GAME_RHITDATA_H
#define MH3U_GAME_RHITDATA_H

#include "game/rAppResource.h"

/* rHitData: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rHitData {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rHitData;
typedef char rHitData_size_check[sizeof(rHitData) == 0x68 ? 1 : -1];

#endif
