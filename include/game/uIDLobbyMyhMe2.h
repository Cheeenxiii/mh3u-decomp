#ifndef MH3U_GAME_UIDLOBBYMYHME2_H
#define MH3U_GAME_UIDLOBBYMYHME2_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhMe2: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhMe2 {
    uIDLBase base; /* 0x000 */
} uIDLobbyMyhMe2;
typedef char uIDLobbyMyhMe2_size_check[sizeof(uIDLobbyMyhMe2) == 0x1E8 ? 1 : -1];

#endif
