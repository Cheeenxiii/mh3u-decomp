#ifndef MH3U_GAME_RENEMYLANDINGPOS_H
#define MH3U_GAME_RENEMYLANDINGPOS_H

#include "game/rAppResource.h"

/* rEnemyLandingPos: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyLandingPos {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEnemyLandingPos;
typedef char rEnemyLandingPos_size_check[sizeof(rEnemyLandingPos) == 0x68 ? 1 : -1];

#endif
