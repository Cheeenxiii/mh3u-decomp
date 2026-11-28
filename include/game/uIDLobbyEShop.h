#ifndef MH3U_GAME_UIDLOBBYESHOP_H
#define MH3U_GAME_UIDLOBBYESHOP_H

#include "game/uIDLBase.h"

/* uIDLobbyEShop: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyEShop {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyEShop;
typedef char uIDLobbyEShop_size_check[sizeof(uIDLobbyEShop) == 0x1F8 ? 1 : -1];

#endif
