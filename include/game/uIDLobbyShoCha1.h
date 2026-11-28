#ifndef MH3U_GAME_UIDLOBBYSHOCHA1_H
#define MH3U_GAME_UIDLOBBYSHOCHA1_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha1: 0x2A0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha1 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0xB8];
} uIDLobbyShoCha1;
typedef char uIDLobbyShoCha1_size_check[sizeof(uIDLobbyShoCha1) == 0x2A0 ? 1 : -1];

#endif
