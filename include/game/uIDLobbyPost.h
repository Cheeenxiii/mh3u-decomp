#ifndef MH3U_GAME_UIDLOBBYPOST_H
#define MH3U_GAME_UIDLOBBYPOST_H

#include "game/uIDLBase.h"

/* uIDLobbyPost: 0x3C8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyPost {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x1E0];
} uIDLobbyPost;
typedef char uIDLobbyPost_size_check[sizeof(uIDLobbyPost) == 0x3C8 ? 1 : -1];

#endif
