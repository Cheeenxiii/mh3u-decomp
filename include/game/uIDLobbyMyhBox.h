#ifndef MH3U_GAME_UIDLOBBYMYHBOX_H
#define MH3U_GAME_UIDLOBBYMYHBOX_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhBox: 0x250 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhBox {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x68];
} uIDLobbyMyhBox;
typedef char uIDLobbyMyhBox_size_check[sizeof(uIDLobbyMyhBox) == 0x250 ? 1 : -1];

#endif
