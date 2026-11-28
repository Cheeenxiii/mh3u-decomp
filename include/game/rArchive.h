#ifndef MH3U_GAME_RARCHIVE_H
#define MH3U_GAME_RARCHIVE_H

#include "game/cResource.h"

/* rArchive: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rArchive {
    cResource base; /* 0x000 */
    u8 unk_060[0x10];
    u8 mUncompress; /* 0x070 */
    u8 unk_071[0x7];
} rArchive;
typedef char rArchive_size_check[sizeof(rArchive) == 0x78 ? 1 : -1];

#endif
