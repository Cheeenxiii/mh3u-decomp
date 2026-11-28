#ifndef MH3U_GAME_UIDLOBBYKAKOSHOUBI3_H
#define MH3U_GAME_UIDLOBBYKAKOSHOUBI3_H

#include "game/uIDLBase.h"

/* uIDLobbyKakoShoubi3: 0x258 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyKakoShoubi3 {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x70];
} uIDLobbyKakoShoubi3;
typedef char uIDLobbyKakoShoubi3_size_check[sizeof(uIDLobbyKakoShoubi3) == 0x258 ? 1 : -1];

#endif
