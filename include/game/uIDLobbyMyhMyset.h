#ifndef MH3U_GAME_UIDLOBBYMYHMYSET_H
#define MH3U_GAME_UIDLOBBYMYHMYSET_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhMyset: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhMyset {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyMyhMyset;
typedef char uIDLobbyMyhMyset_size_check[sizeof(uIDLobbyMyhMyset) == 0x1F0 ? 1 : -1];

#endif
