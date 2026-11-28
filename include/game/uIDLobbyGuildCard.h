#ifndef MH3U_GAME_UIDLOBBYGUILDCARD_H
#define MH3U_GAME_UIDLOBBYGUILDCARD_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildCard: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildCard {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyGuildCard;
typedef char uIDLobbyGuildCard_size_check[sizeof(uIDLobbyGuildCard) == 0x1F0 ? 1 : -1];

#endif
