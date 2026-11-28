#ifndef MH3U_GAME_UIDLOBBYGUILDMASTER_H
#define MH3U_GAME_UIDLOBBYGUILDMASTER_H

#include "game/uIDLBase.h"

/* uIDLobbyGuildMaster: 0x2A0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyGuildMaster {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0xB8];
} uIDLobbyGuildMaster;
typedef char uIDLobbyGuildMaster_size_check[sizeof(uIDLobbyGuildMaster) == 0x2A0 ? 1 : -1];

#endif
