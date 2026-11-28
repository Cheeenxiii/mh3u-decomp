#ifndef MH3U_GAME_RVRAMLOADLIST_H
#define MH3U_GAME_RVRAMLOADLIST_H

#include "game/cResource.h"

/* rVramLoadList: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rVramLoadList {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rVramLoadList;
typedef char rVramLoadList_size_check[sizeof(rVramLoadList) == 0x68 ? 1 : -1];

#endif
