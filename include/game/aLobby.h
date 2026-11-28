#ifndef MH3U_GAME_ALOBBY_H
#define MH3U_GAME_ALOBBY_H

#include "game/aAppAreaBase.h"

/* aLobby: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aLobby {
    aAppAreaBase base; /* 0x000 */
} aLobby;
typedef char aLobby_size_check[sizeof(aLobby) == 0x20 ? 1 : -1];

#endif
