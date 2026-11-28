#ifndef MH3U_GAME_RMOTIONLIST_H
#define MH3U_GAME_RMOTIONLIST_H

#include "game/cResource.h"

/* rMotionList: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rMotionList {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rMotionList;
typedef char rMotionList_size_check[sizeof(rMotionList) == 0x68 ? 1 : -1];

#endif
