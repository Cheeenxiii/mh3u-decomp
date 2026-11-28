#ifndef MH3U_GAME_UIDLOBBY_H
#define MH3U_GAME_UIDLOBBY_H

#include "game/uIDLBase.h"

/* uIDLobby: 0x380 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobby {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x198];
} uIDLobby;
typedef char uIDLobby_size_check[sizeof(uIDLobby) == 0x380 ? 1 : -1];

#endif
