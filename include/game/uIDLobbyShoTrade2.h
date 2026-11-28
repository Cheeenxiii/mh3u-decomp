#ifndef MH3U_GAME_UIDLOBBYSHOTRADE2_H
#define MH3U_GAME_UIDLOBBYSHOTRADE2_H

#include "game/uIDLBase.h"

/* uIDLobbyShoTrade2: 0x2B0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoTrade2 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0xC8];
} uIDLobbyShoTrade2;
typedef char uIDLobbyShoTrade2_size_check[sizeof(uIDLobbyShoTrade2) == 0x2B0 ? 1 : -1];

#endif
