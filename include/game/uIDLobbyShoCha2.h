#ifndef MH3U_GAME_UIDLOBBYSHOCHA2_H
#define MH3U_GAME_UIDLOBBYSHOCHA2_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha2: 0x200 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha2 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x18];
} uIDLobbyShoCha2;
typedef char uIDLobbyShoCha2_size_check[sizeof(uIDLobbyShoCha2) == 0x200 ? 1 : -1];

#endif
