#ifndef MH3U_GAME_UIDLOBBYKAKOSHOUBI6_H
#define MH3U_GAME_UIDLOBBYKAKOSHOUBI6_H

#include "game/uIDLBase.h"

/* uIDLobbyKakoShoubi6: 0x4D8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyKakoShoubi6 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x2F0];
} uIDLobbyKakoShoubi6;
typedef char uIDLobbyKakoShoubi6_size_check[sizeof(uIDLobbyKakoShoubi6) == 0x4D8 ? 1 : -1];

#endif
