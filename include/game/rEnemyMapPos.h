#ifndef MH3U_GAME_RENEMYMAPPOS_H
#define MH3U_GAME_RENEMYMAPPOS_H

#include "game/rAppResource.h"

/* rEnemyMapPos: 0x68 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyMapPos {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x8];
} rEnemyMapPos;
typedef char rEnemyMapPos_size_check[sizeof(rEnemyMapPos) == 0x68 ? 1 : -1];

#endif
