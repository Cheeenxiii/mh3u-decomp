#ifndef MH3U_GAME_SID_IDLOBBY_H
#define MH3U_GAME_SID_IDLOBBY_H

#include "game/sID/IDBase.h"

/* sID::IDLobby: 0x150 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDLobby {
    sID_IDBase base; /* 0x000 */
    u8 unk_058[0xF8];
} sID_IDLobby;
typedef char sID_IDLobby_size_check[sizeof(sID_IDLobby) == 0x150 ? 1 : -1];

#endif
