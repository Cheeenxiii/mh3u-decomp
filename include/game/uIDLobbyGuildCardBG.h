#ifndef MH3U_GAME_UIDLOBBYGUILDCARDBG_H
#define MH3U_GAME_UIDLOBBYGUILDCARDBG_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildCardBG: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildCardBG {
    uIDLBase base; /* 0x000 */
} uIDLobbyGuildCardBG;
typedef char uIDLobbyGuildCardBG_size_check[sizeof(uIDLobbyGuildCardBG) == 0x1E8 ? 1 : -1];

#endif
