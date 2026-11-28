#ifndef MH3U_GAME_RSCHEDULER_H
#define MH3U_GAME_RSCHEDULER_H

#include "game/cResource.h"

/* rScheduler: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rScheduler {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rScheduler;
typedef char rScheduler_size_check[sizeof(rScheduler) == 0x68 ? 1 : -1];

#endif
