#ifndef MH3U_GAME_SLOBBYNETWORK_H
#define MH3U_GAME_SLOBBYNETWORK_H

#include "game/sAppSystemBase.h"

/* sLobbyNetwork: 0x890 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLobbyNetwork {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x87C];
} sLobbyNetwork;
typedef char sLobbyNetwork_size_check[sizeof(sLobbyNetwork) == 0x890 ? 1 : -1];

#endif
