#ifndef MH3U_GAME_UIDOPTGAMELOAD_H
#define MH3U_GAME_UIDOPTGAMELOAD_H

#include "game/uID.h"

/* uIDOptGameLoad: 0x1F8 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDOptGameLoad {
    uID base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDOptGameLoad;
typedef char uIDOptGameLoad_size_check[sizeof(uIDOptGameLoad) == 0x1F8 ? 1 : -1];

#endif
