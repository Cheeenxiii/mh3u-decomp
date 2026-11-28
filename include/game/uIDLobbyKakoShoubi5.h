#ifndef MH3U_GAME_UIDLOBBYKAKOSHOUBI5_H
#define MH3U_GAME_UIDLOBBYKAKOSHOUBI5_H

#include "game/uIDLBase.h"

/* uIDLobbyKakoShoubi5: 0x498 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyKakoShoubi5 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x2B0];
} uIDLobbyKakoShoubi5;
typedef char uIDLobbyKakoShoubi5_size_check[sizeof(uIDLobbyKakoShoubi5) == 0x498 ? 1 : -1];

#endif
