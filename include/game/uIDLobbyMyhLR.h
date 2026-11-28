#ifndef MH3U_GAME_UIDLOBBYMYHLR_H
#define MH3U_GAME_UIDLOBBYMYHLR_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhLR: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhLR {
    uIDLBase base; /* 0x000 */
} uIDLobbyMyhLR;
typedef char uIDLobbyMyhLR_size_check[sizeof(uIDLobbyMyhLR) == 0x1E8 ? 1 : -1];

#endif
