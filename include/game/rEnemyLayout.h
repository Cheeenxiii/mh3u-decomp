#ifndef MH3U_GAME_RENEMYLAYOUT_H
#define MH3U_GAME_RENEMYLAYOUT_H

#include "game/rAppResource.h"

/* rEnemyLayout: 0x60 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyLayout {
    rAppResource base; /* 0x000 */
} rEnemyLayout;
typedef char rEnemyLayout_size_check[sizeof(rEnemyLayout) == 0x60 ? 1 : -1];

#endif
