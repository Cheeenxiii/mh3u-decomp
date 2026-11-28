#ifndef MH3U_GAME_UIDLOBBYFARMFARM2_H
#define MH3U_GAME_UIDLOBBYFARMFARM2_H

#include "game/uIDLBase.h"

/* uIDLobbyFarmFarm2: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyFarmFarm2 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyFarmFarm2;
typedef char uIDLobbyFarmFarm2_size_check[sizeof(uIDLobbyFarmFarm2) == 0x1F0 ? 1 : -1];

#endif
