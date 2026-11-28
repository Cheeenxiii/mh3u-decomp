#ifndef MH3U_GAME_RENEMYTURNPOS_H
#define MH3U_GAME_RENEMYTURNPOS_H

#include "game/rAppResource.h"

/* rEnemyTurnPos: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyTurnPos {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEnemyTurnPos;
typedef char rEnemyTurnPos_size_check[sizeof(rEnemyTurnPos) == 0x68 ? 1 : -1];

#endif
