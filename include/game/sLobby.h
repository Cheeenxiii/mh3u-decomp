#ifndef MH3U_GAME_SLOBBY_H
#define MH3U_GAME_SLOBBY_H

#include "game/sAppSystemBase.h"

/* sLobby: 0x98A8 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLobby {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x9894];
} sLobby;
typedef char sLobby_size_check[sizeof(sLobby) == 0x98A8 ? 1 : -1];

#endif
