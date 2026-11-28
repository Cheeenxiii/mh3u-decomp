#ifndef MH3U_GAME_UIDLOBBYCHACHAROOT_H
#define MH3U_GAME_UIDLOBBYCHACHAROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyChachaRoot: 0x248 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyChachaRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x60];
} uIDLobbyChachaRoot;
typedef char uIDLobbyChachaRoot_size_check[sizeof(uIDLobbyChachaRoot) == 0x248 ? 1 : -1];

#endif
