#ifndef MH3U_GAME_UIDLOBBYSHOQUEORDER0_H
#define MH3U_GAME_UIDLOBBYSHOQUEORDER0_H

#include "game/uIDLBase.h"

/* uIDLobbyShoQueOrder0: 0x370 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoQueOrder0 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x188];
} uIDLobbyShoQueOrder0;
typedef char uIDLobbyShoQueOrder0_size_check[sizeof(uIDLobbyShoQueOrder0) == 0x370 ? 1 : -1];

#endif
