#ifndef MH3U_GAME_UIDLOBBYFISHERYROOT_H
#define MH3U_GAME_UIDLOBBYFISHERYROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyFisheryRoot: 0x210 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyFisheryRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x28];
} uIDLobbyFisheryRoot;
typedef char uIDLobbyFisheryRoot_size_check[sizeof(uIDLobbyFisheryRoot) == 0x210 ? 1 : -1];

#endif
