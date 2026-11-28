#ifndef MH3U_GAME_UIDLOBBYEXCHANGEREPORT_H
#define MH3U_GAME_UIDLOBBYEXCHANGEREPORT_H

#include "game/uIDLBase.h"

/* uIDLobbyExchangeReport: 0x378 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyExchangeReport {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x190];
} uIDLobbyExchangeReport;
typedef char uIDLobbyExchangeReport_size_check[sizeof(uIDLobbyExchangeReport) == 0x378 ? 1 : -1];

#endif
