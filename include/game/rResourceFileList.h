#ifndef MH3U_GAME_RRESOURCEFILELIST_H
#define MH3U_GAME_RRESOURCEFILELIST_H

#include "game/cResource.h"

/* rResourceFileList: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rResourceFileList {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rResourceFileList;
typedef char rResourceFileList_size_check[sizeof(rResourceFileList) == 0x68 ? 1 : -1];

#endif
