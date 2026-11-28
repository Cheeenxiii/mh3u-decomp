#ifndef MH3U_GAME_UIDLOBBYTRADEROOT_H
#define MH3U_GAME_UIDLOBBYTRADEROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyTradeRoot: 0x238 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyTradeRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x50];
} uIDLobbyTradeRoot;
typedef char uIDLobbyTradeRoot_size_check[sizeof(uIDLobbyTradeRoot) == 0x238 ? 1 : -1];

#endif
