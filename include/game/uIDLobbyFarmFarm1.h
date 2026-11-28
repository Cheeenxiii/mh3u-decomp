#ifndef MH3U_GAME_UIDLOBBYFARMFARM1_H
#define MH3U_GAME_UIDLOBBYFARMFARM1_H

#include "game/uIDLBase.h"

/* uIDLobbyFarmFarm1: 0x230 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyFarmFarm1 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x48];
} uIDLobbyFarmFarm1;
typedef char uIDLobbyFarmFarm1_size_check[sizeof(uIDLobbyFarmFarm1) == 0x230 ? 1 : -1];

#endif
