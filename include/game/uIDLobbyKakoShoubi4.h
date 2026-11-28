#ifndef MH3U_GAME_UIDLOBBYKAKOSHOUBI4_H
#define MH3U_GAME_UIDLOBBYKAKOSHOUBI4_H

#include "game/uIDLBase.h"

/* uIDLobbyKakoShoubi4: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyKakoShoubi4 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyKakoShoubi4;
typedef char uIDLobbyKakoShoubi4_size_check[sizeof(uIDLobbyKakoShoubi4) == 0x1F0 ? 1 : -1];

#endif
