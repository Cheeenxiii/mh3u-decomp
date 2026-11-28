#ifndef MH3U_GAME_UIDLOBBYEXCHANGEROOT_H
#define MH3U_GAME_UIDLOBBYEXCHANGEROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyExchangeRoot: 0x240 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyExchangeRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x58];
} uIDLobbyExchangeRoot;
typedef char uIDLobbyExchangeRoot_size_check[sizeof(uIDLobbyExchangeRoot) == 0x240 ? 1 : -1];

#endif
