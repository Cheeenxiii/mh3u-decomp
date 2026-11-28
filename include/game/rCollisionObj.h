#ifndef MH3U_GAME_RCOLLISIONOBJ_H
#define MH3U_GAME_RCOLLISIONOBJ_H

#include "game/cResource.h"

/* rCollisionObj: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCollisionObj {
    cResource base; /* 0x000 */
    u8 unk_060[0x18];
} rCollisionObj;
typedef char rCollisionObj_size_check[sizeof(rCollisionObj) == 0x78 ? 1 : -1];

#endif
