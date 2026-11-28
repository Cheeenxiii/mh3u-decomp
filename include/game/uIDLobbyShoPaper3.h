#ifndef MH3U_GAME_UIDLOBBYSHOPAPER3_H
#define MH3U_GAME_UIDLOBBYSHOPAPER3_H

#include "game/uIDLBase.h"

/* uIDLobbyShoPaper3: 0x300 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoPaper3 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x118];
} uIDLobbyShoPaper3;
typedef char uIDLobbyShoPaper3_size_check[sizeof(uIDLobbyShoPaper3) == 0x300 ? 1 : -1];

#endif
