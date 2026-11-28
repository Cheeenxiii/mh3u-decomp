#ifndef MH3U_GAME_UIDOPTMENUPLAYINGSET_H
#define MH3U_GAME_UIDOPTMENUPLAYINGSET_H

#include "game/uID.h"

/* uIDOptMenuPlayingSet: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptMenuPlayingSet {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptMenuPlayingSet;
typedef char uIDOptMenuPlayingSet_size_check[sizeof(uIDOptMenuPlayingSet) == 0x1F0 ? 1 : -1];

#endif
