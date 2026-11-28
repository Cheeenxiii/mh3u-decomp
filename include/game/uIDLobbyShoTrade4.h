#ifndef MH3U_GAME_UIDLOBBYSHOTRADE4_H
#define MH3U_GAME_UIDLOBBYSHOTRADE4_H

#include "game/uIDLBase.h"

/* uIDLobbyShoTrade4: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoTrade4 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyShoTrade4;
typedef char uIDLobbyShoTrade4_size_check[sizeof(uIDLobbyShoTrade4) == 0x1F0 ? 1 : -1];

#endif
