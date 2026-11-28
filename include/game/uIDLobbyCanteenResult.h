#ifndef MH3U_GAME_UIDLOBBYCANTEENRESULT_H
#define MH3U_GAME_UIDLOBBYCANTEENRESULT_H

#include "game/uIDLBase.h"

/* uIDLobbyCanteenResult: 0x230 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyCanteenResult {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x48];
} uIDLobbyCanteenResult;
typedef char uIDLobbyCanteenResult_size_check[sizeof(uIDLobbyCanteenResult) == 0x230 ? 1 : -1];

#endif
