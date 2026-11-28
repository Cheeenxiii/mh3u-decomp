#ifndef MH3U_GAME_UIDLOBBYSHOCHA5_H
#define MH3U_GAME_UIDLOBBYSHOCHA5_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha5: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha5 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyShoCha5;
typedef char uIDLobbyShoCha5_size_check[sizeof(uIDLobbyShoCha5) == 0x1F0 ? 1 : -1];

#endif
