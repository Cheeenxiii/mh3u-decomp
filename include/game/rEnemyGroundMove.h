#ifndef MH3U_GAME_RENEMYGROUNDMOVE_H
#define MH3U_GAME_RENEMYGROUNDMOVE_H

#include "game/rAppResource.h"

/* rEnemyGroundMove: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyGroundMove {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEnemyGroundMove;
typedef char rEnemyGroundMove_size_check[sizeof(rEnemyGroundMove) == 0x68 ? 1 : -1];

#endif
