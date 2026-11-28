#ifndef MH3U_GAME_UIDLOBBYMYHTITLE_H
#define MH3U_GAME_UIDLOBBYMYHTITLE_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhTitle: 0x1E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhTitle {
    uIDLBase base; /* 0x000 */
} uIDLobbyMyhTitle;
typedef char uIDLobbyMyhTitle_size_check[sizeof(uIDLobbyMyhTitle) == 0x1E8 ? 1 : -1];

#endif
