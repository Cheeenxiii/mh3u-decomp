#ifndef MH3U_GAME_UIDLOBBYMYHROOT_H
#define MH3U_GAME_UIDLOBBYMYHROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhRoot: 0x2E8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x100];
} uIDLobbyMyhRoot;
typedef char uIDLobbyMyhRoot_size_check[sizeof(uIDLobbyMyhRoot) == 0x2E8 ? 1 : -1];

#endif
