#ifndef MH3U_GAME_SLOBBYTARGET_H
#define MH3U_GAME_SLOBBYTARGET_H

#include "game/sAppSystemBase.h"

/* sLobbyTarget: 0x200 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLobbyTarget {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0x1EC];
} sLobbyTarget;
typedef char sLobbyTarget_size_check[sizeof(sLobbyTarget) == 0x200 ? 1 : -1];

#endif
