#ifndef MH3U_GAME_UIDLOBBYFARMROOT_H
#define MH3U_GAME_UIDLOBBYFARMROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyFarmRoot: 0x240 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyFarmRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x58];
} uIDLobbyFarmRoot;
typedef char uIDLobbyFarmRoot_size_check[sizeof(uIDLobbyFarmRoot) == 0x240 ? 1 : -1];

#endif
