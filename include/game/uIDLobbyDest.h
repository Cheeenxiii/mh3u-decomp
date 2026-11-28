#ifndef MH3U_GAME_UIDLOBBYDEST_H
#define MH3U_GAME_UIDLOBBYDEST_H

#include "game/uIDLBase.h"

/* uIDLobbyDest: 0x250 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyDest {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x68];
} uIDLobbyDest;
typedef char uIDLobbyDest_size_check[sizeof(uIDLobbyDest) == 0x250 ? 1 : -1];

#endif
