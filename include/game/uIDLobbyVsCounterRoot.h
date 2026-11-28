#ifndef MH3U_GAME_UIDLOBBYVSCOUNTERROOT_H
#define MH3U_GAME_UIDLOBBYVSCOUNTERROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyVsCounterRoot: 0x250 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyVsCounterRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x68];
} uIDLobbyVsCounterRoot;
typedef char uIDLobbyVsCounterRoot_size_check[sizeof(uIDLobbyVsCounterRoot) == 0x250 ? 1 : -1];

#endif
