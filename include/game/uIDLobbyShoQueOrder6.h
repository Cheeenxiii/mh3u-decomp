#ifndef MH3U_GAME_UIDLOBBYSHOQUEORDER6_H
#define MH3U_GAME_UIDLOBBYSHOQUEORDER6_H

#include "game/uIDLBase.h"

/* uIDLobbyShoQueOrder6: 0x268 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoQueOrder6 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x80];
} uIDLobbyShoQueOrder6;
typedef char uIDLobbyShoQueOrder6_size_check[sizeof(uIDLobbyShoQueOrder6) == 0x268 ? 1 : -1];

#endif
