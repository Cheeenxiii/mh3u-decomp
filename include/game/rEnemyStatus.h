#ifndef MH3U_GAME_RENEMYSTATUS_H
#define MH3U_GAME_RENEMYSTATUS_H

#include "game/rAppResource.h"

/* rEnemyStatus: 0x150 bytes, parent rAppResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEnemyStatus {
    rAppResource base; /* 0x000 */
    u8 unk_060[0x4];
    s32 mTune_base_hp; /* 0x064 */
    u8 unk_068[0xE8];
} rEnemyStatus;
typedef char rEnemyStatus_size_check[sizeof(rEnemyStatus) == 0x150 ? 1 : -1];

#endif
