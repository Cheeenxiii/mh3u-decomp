#ifndef MH3U_GAME_UIDLOBBYSHOSHIP1_H
#define MH3U_GAME_UIDLOBBYSHOSHIP1_H

#include "game/uIDLBase.h"

/* uIDLobbyShoShip1: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoShip1 {
    uIDLBase base; /* 0x000 */
} uIDLobbyShoShip1;
typedef char uIDLobbyShoShip1_size_check[sizeof(uIDLobbyShoShip1) == 0x1E8 ? 1 : -1];

#endif
