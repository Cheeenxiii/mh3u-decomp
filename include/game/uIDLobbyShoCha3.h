#ifndef MH3U_GAME_UIDLOBBYSHOCHA3_H
#define MH3U_GAME_UIDLOBBYSHOCHA3_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha3: 0x218 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha3 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x30];
} uIDLobbyShoCha3;
typedef char uIDLobbyShoCha3_size_check[sizeof(uIDLobbyShoCha3) == 0x218 ? 1 : -1];

#endif
