#ifndef MH3U_GAME_UIDLOBBYGUILDCARDUPPER_H
#define MH3U_GAME_UIDLOBBYGUILDCARDUPPER_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildCardUpper: 0x200 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildCardUpper {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x18];
} uIDLobbyGuildCardUpper;
typedef char uIDLobbyGuildCardUpper_size_check[sizeof(uIDLobbyGuildCardUpper) == 0x200 ? 1 : -1];

#endif
