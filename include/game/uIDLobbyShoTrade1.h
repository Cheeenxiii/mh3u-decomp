#ifndef MH3U_GAME_UIDLOBBYSHOTRADE1_H
#define MH3U_GAME_UIDLOBBYSHOTRADE1_H

#include "game/uIDLBase.h"

/* uIDLobbyShoTrade1: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoTrade1 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyShoTrade1;
typedef char uIDLobbyShoTrade1_size_check[sizeof(uIDLobbyShoTrade1) == 0x1F0 ? 1 : -1];

#endif
