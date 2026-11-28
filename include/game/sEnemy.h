#ifndef MH3U_GAME_SENEMY_H
#define MH3U_GAME_SENEMY_H

#include "game/sAppSystemBase.h"

/* sEnemy: 0x4058 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sEnemy {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x4044];
} sEnemy;
typedef char sEnemy_size_check[sizeof(sEnemy) == 0x4058 ? 1 : -1];

#endif
