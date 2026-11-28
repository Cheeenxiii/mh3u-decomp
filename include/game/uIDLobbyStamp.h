#ifndef MH3U_GAME_UIDLOBBYSTAMP_H
#define MH3U_GAME_UIDLOBBYSTAMP_H

#include "game/uIDLBase.h"

/* uIDLobbyStamp: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyStamp {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyStamp;
typedef char uIDLobbyStamp_size_check[sizeof(uIDLobbyStamp) == 0x1F0 ? 1 : -1];

#endif
