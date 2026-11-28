#ifndef MH3U_GAME_UIDLOBBYSHOTRADE8_H
#define MH3U_GAME_UIDLOBBYSHOTRADE8_H

#include "game/uIDLBase.h"

/* uIDLobbyShoTrade8: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoTrade8 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyShoTrade8;
typedef char uIDLobbyShoTrade8_size_check[sizeof(uIDLobbyShoTrade8) == 0x1F8 ? 1 : -1];

#endif
