#ifndef MH3U_GAME_RENEMYCMD_H
#define MH3U_GAME_RENEMYCMD_H

#include "game/rAppResource.h"

/* rEnemyCmd: 0x98 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyCmd {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x38];
} rEnemyCmd;
typedef char rEnemyCmd_size_check[sizeof(rEnemyCmd) == 0x98 ? 1 : -1];

#endif
