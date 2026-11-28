#ifndef MH3U_GAME_UIDLOBBYSHOP_H
#define MH3U_GAME_UIDLOBBYSHOP_H

#include "game/uIDCommon.h"

/* uIDLobbyShop: 0x218 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShop {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x10];
} uIDLobbyShop;
typedef char uIDLobbyShop_size_check[sizeof(uIDLobbyShop) == 0x218 ? 1 : -1];

#endif
