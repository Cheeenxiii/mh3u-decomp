#ifndef MH3U_GAME_UIDLOBBYGUILDCARDVIEW_H
#define MH3U_GAME_UIDLOBBYGUILDCARDVIEW_H

#include "game/uIDLobbyGuildCard.h"

/* uIDLobbyGuildCardView: 0x428 bytes, parent uIDLobbyGuildCard. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildCardView {
    uIDLobbyGuildCard base; /* 0x000 */
    u8 unk_1F0[0x238];
} uIDLobbyGuildCardView;
typedef char uIDLobbyGuildCardView_size_check[sizeof(uIDLobbyGuildCardView) == 0x428 ? 1 : -1];

#endif
