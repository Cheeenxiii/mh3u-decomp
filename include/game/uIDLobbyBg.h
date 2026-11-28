#ifndef MH3U_GAME_UIDLOBBYBG_H
#define MH3U_GAME_UIDLOBBYBG_H

#include "game/uIDLBase.h"

/* uIDLobbyBg: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyBg {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyBg;
typedef char uIDLobbyBg_size_check[sizeof(uIDLobbyBg) == 0x1F0 ? 1 : -1];

#endif
