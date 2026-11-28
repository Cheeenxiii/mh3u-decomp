#ifndef MH3U_GAME_UIDLOBBYTOP_H
#define MH3U_GAME_UIDLOBBYTOP_H

#include "game/uIDLBase.h"

/* uIDLobbyTop: 0x790 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyTop {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x5A8];
} uIDLobbyTop;
typedef char uIDLobbyTop_size_check[sizeof(uIDLobbyTop) == 0x790 ? 1 : -1];

#endif
