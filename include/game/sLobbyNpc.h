#ifndef MH3U_GAME_SLOBBYNPC_H
#define MH3U_GAME_SLOBBYNPC_H

#include "game/sAppSystemBase.h"

/* sLobbyNpc: 0x80 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLobbyNpc {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x6C];
} sLobbyNpc;
typedef char sLobbyNpc_size_check[sizeof(sLobbyNpc) == 0x80 ? 1 : -1];

#endif
