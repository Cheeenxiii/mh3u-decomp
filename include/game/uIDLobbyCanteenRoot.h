#ifndef MH3U_GAME_UIDLOBBYCANTEENROOT_H
#define MH3U_GAME_UIDLOBBYCANTEENROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyCanteenRoot: 0x200 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyCanteenRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x18];
} uIDLobbyCanteenRoot;
typedef char uIDLobbyCanteenRoot_size_check[sizeof(uIDLobbyCanteenRoot) == 0x200 ? 1 : -1];

#endif
