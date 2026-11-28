#ifndef MH3U_GAME_UIDOPTPLAYMODEST_H
#define MH3U_GAME_UIDOPTPLAYMODEST_H

#include "game/uID.h"

/* uIDOptPlayModest: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptPlayModest {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptPlayModest;
typedef char uIDOptPlayModest_size_check[sizeof(uIDOptPlayModest) == 0x1F0 ? 1 : -1];

#endif
