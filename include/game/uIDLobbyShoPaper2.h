#ifndef MH3U_GAME_UIDLOBBYSHOPAPER2_H
#define MH3U_GAME_UIDLOBBYSHOPAPER2_H

#include "game/uIDLBase.h"

/* uIDLobbyShoPaper2: 0x200 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyShoPaper2 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x18];
} uIDLobbyShoPaper2;
typedef char uIDLobbyShoPaper2_size_check[sizeof(uIDLobbyShoPaper2) == 0x200 ? 1 : -1];

#endif
