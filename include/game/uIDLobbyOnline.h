#ifndef MH3U_GAME_UIDLOBBYONLINE_H
#define MH3U_GAME_UIDLOBBYONLINE_H

#include "game/uIDLBase.h"

/* uIDLobbyOnline: 0x620 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyOnline {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x438];
} uIDLobbyOnline;
typedef char uIDLobbyOnline_size_check[sizeof(uIDLobbyOnline) == 0x620 ? 1 : -1];

#endif
