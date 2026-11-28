#ifndef MH3U_GAME_UIDLOBBYARMWRESTLE_H
#define MH3U_GAME_UIDLOBBYARMWRESTLE_H

#include "game/uIDLBase.h"

/* uIDLobbyArmWrestle: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyArmWrestle {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyArmWrestle;
typedef char uIDLobbyArmWrestle_size_check[sizeof(uIDLobbyArmWrestle) == 0x1F0 ? 1 : -1];

#endif
