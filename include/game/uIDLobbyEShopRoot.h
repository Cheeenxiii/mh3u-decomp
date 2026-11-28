#ifndef MH3U_GAME_UIDLOBBYESHOPROOT_H
#define MH3U_GAME_UIDLOBBYESHOPROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyEShopRoot: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyEShopRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyEShopRoot;
typedef char uIDLobbyEShopRoot_size_check[sizeof(uIDLobbyEShopRoot) == 0x1F8 ? 1 : -1];

#endif
