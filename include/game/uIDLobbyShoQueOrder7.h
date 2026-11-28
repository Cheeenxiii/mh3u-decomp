#ifndef MH3U_GAME_UIDLOBBYSHOQUEORDER7_H
#define MH3U_GAME_UIDLOBBYSHOQUEORDER7_H

#include "game/uIDLBase.h"

/* uIDLobbyShoQueOrder7: 0x470 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoQueOrder7 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x288];
} uIDLobbyShoQueOrder7;
typedef char uIDLobbyShoQueOrder7_size_check[sizeof(uIDLobbyShoQueOrder7) == 0x470 ? 1 : -1];

#endif
