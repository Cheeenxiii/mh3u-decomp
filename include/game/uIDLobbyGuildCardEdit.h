#ifndef MH3U_GAME_UIDLOBBYGUILDCARDEDIT_H
#define MH3U_GAME_UIDLOBBYGUILDCARDEDIT_H

#include "game/uIDLobbyGuildCard.h"

/* uIDLobbyGuildCardEdit: 0x3D8 bytes, parent uIDLobbyGuildCard. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildCardEdit {
    uIDLobbyGuildCard base; /* 0x000 */
    u8 unk_1F0[0x1E8];
} uIDLobbyGuildCardEdit;
typedef char uIDLobbyGuildCardEdit_size_check[sizeof(uIDLobbyGuildCardEdit) == 0x3D8 ? 1 : -1];

#endif
