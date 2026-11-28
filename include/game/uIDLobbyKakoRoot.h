#ifndef MH3U_GAME_UIDLOBBYKAKOROOT_H
#define MH3U_GAME_UIDLOBBYKAKOROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyKakoRoot: 0x208 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyKakoRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x20];
} uIDLobbyKakoRoot;
typedef char uIDLobbyKakoRoot_size_check[sizeof(uIDLobbyKakoRoot) == 0x208 ? 1 : -1];

#endif
