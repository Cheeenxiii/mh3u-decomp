#ifndef MH3U_GAME_UIDLOBBYSHOCHA6_H
#define MH3U_GAME_UIDLOBBYSHOCHA6_H

#include "game/uIDLBase.h"

/* uIDLobbyShoCha6: 0x260 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoCha6 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x78];
} uIDLobbyShoCha6;
typedef char uIDLobbyShoCha6_size_check[sizeof(uIDLobbyShoCha6) == 0x260 ? 1 : -1];

#endif
