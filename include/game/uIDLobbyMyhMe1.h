#ifndef MH3U_GAME_UIDLOBBYMYHME1_H
#define MH3U_GAME_UIDLOBBYMYHME1_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhMe1: 0x2F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhMe1 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x108];
} uIDLobbyMyhMe1;
typedef char uIDLobbyMyhMe1_size_check[sizeof(uIDLobbyMyhMe1) == 0x2F0 ? 1 : -1];

#endif
