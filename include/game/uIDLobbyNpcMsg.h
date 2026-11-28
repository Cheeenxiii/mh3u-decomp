#ifndef MH3U_GAME_UIDLOBBYNPCMSG_H
#define MH3U_GAME_UIDLOBBYNPCMSG_H

#include "game/uIDCommon.h"

/* uIDLobbyNpcMsg: 0x270 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyNpcMsg {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x68];
} uIDLobbyNpcMsg;
typedef char uIDLobbyNpcMsg_size_check[sizeof(uIDLobbyNpcMsg) == 0x270 ? 1 : -1];

#endif
