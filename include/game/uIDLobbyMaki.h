#ifndef MH3U_GAME_UIDLOBBYMAKI_H
#define MH3U_GAME_UIDLOBBYMAKI_H

#include "game/uIDLBase.h"

/* uIDLobbyMaki: 0x380 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMaki {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x198];
} uIDLobbyMaki;
typedef char uIDLobbyMaki_size_check[sizeof(uIDLobbyMaki) == 0x380 ? 1 : -1];

#endif
