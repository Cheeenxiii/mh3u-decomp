#ifndef MH3U_GAME_UIDLOBBYSHOPAPER1_H
#define MH3U_GAME_UIDLOBBYSHOPAPER1_H

#include "game/uIDLBase.h"

/* uIDLobbyShoPaper1: 0x260 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoPaper1 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x78];
} uIDLobbyShoPaper1;
typedef char uIDLobbyShoPaper1_size_check[sizeof(uIDLobbyShoPaper1) == 0x260 ? 1 : -1];

#endif
