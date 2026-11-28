#ifndef MH3U_GAME_UIDLOBBYSHOCHA4_H
#define MH3U_GAME_UIDLOBBYSHOCHA4_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha4: 0x250 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha4 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x68];
} uIDLobbyShoCha4;
typedef char uIDLobbyShoCha4_size_check[sizeof(uIDLobbyShoCha4) == 0x250 ? 1 : -1];

#endif
