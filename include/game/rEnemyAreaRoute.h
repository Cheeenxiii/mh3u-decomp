#ifndef MH3U_GAME_RENEMYAREAROUTE_H
#define MH3U_GAME_RENEMYAREAROUTE_H

#include "game/rAppResource.h"

/* rEnemyAreaRoute: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyAreaRoute {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEnemyAreaRoute;
typedef char rEnemyAreaRoute_size_check[sizeof(rEnemyAreaRoute) == 0x68 ? 1 : -1];

#endif
