#ifndef MH3U_GAME_USYSIDLOBBY_H
#define MH3U_GAME_USYSIDLOBBY_H

#include "game/cUnit.h"

/* uSysIDLobby: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDLobby {
    cUnit base; /* 0x000 */
} uSysIDLobby;
typedef char uSysIDLobby_size_check[sizeof(uSysIDLobby) == 0x30 ? 1 : -1];

#endif
