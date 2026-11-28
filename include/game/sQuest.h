#ifndef MH3U_GAME_SQUEST_H
#define MH3U_GAME_SQUEST_H

#include "game/sAppSystemBase.h"

/* sQuest: 0xBA28 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sQuest {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xBA14];
} sQuest;
typedef char sQuest_size_check[sizeof(sQuest) == 0xBA28 ? 1 : -1];

#endif
