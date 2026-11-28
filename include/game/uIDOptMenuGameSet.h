#ifndef MH3U_GAME_UIDOPTMENUGAMESET_H
#define MH3U_GAME_UIDOPTMENUGAMESET_H

#include "game/uID.h"

/* uIDOptMenuGameSet: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptMenuGameSet {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDOptMenuGameSet;
typedef char uIDOptMenuGameSet_size_check[sizeof(uIDOptMenuGameSet) == 0x1F0 ? 1 : -1];

#endif
