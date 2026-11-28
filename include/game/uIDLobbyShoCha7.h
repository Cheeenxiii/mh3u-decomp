#ifndef MH3U_GAME_UIDLOBBYSHOCHA7_H
#define MH3U_GAME_UIDLOBBYSHOCHA7_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha7: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha7 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyShoCha7;
typedef char uIDLobbyShoCha7_size_check[sizeof(uIDLobbyShoCha7) == 0x1F0 ? 1 : -1];

#endif
