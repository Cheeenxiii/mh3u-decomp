#ifndef MH3U_GAME_RQUESTLIST_H
#define MH3U_GAME_RQUESTLIST_H

#include "game/cResource.h"

/* rQuestList: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rQuestList {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rQuestList;
typedef char rQuestList_size_check[sizeof(rQuestList) == 0x78 ? 1 : -1];

#endif
