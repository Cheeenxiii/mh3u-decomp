#ifndef MH3U_GAME_SBLACKLIST_H
#define MH3U_GAME_SBLACKLIST_H

#include "game/sAppSystemBase.h"

/* sBlackList: 0x14 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sBlackList {
    sAppSystemBase base; /* 0x000 */
} sBlackList;
typedef char sBlackList_size_check[sizeof(sBlackList) == 0x14 ? 1 : -1];

#endif
