#ifndef MH3U_GAME_UIDLOBBYSHOTRADE3_H
#define MH3U_GAME_UIDLOBBYSHOTRADE3_H

#include "game/uIDLBase.h"

/* uIDLobbyShoTrade3: 0x240 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoTrade3 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x58];
} uIDLobbyShoTrade3;
typedef char uIDLobbyShoTrade3_size_check[sizeof(uIDLobbyShoTrade3) == 0x240 ? 1 : -1];

#endif
