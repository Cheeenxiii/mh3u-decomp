#ifndef MH3U_GAME_UIDLOBBYGUESTHUNTER_H
#define MH3U_GAME_UIDLOBBYGUESTHUNTER_H

#include "game/uIDLBase.h"

/* uIDLobbyGuestHunter: 0x2D0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuestHunter {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0xE8];
} uIDLobbyGuestHunter;
typedef char uIDLobbyGuestHunter_size_check[sizeof(uIDLobbyGuestHunter) == 0x2D0 ? 1 : -1];

#endif
