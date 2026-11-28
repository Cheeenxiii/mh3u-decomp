#ifndef MH3U_GAME_RBODYDATA_H
#define MH3U_GAME_RBODYDATA_H

#include "game/rAppResource.h"

/* rBodyData: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rBodyData {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rBodyData;
typedef char rBodyData_size_check[sizeof(rBodyData) == 0x68 ? 1 : -1];

#endif
