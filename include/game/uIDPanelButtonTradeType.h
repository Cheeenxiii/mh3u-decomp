#ifndef MH3U_GAME_UIDPANELBUTTONTRADETYPE_H
#define MH3U_GAME_UIDPANELBUTTONTRADETYPE_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonTradeType: 0x328 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonTradeType {
    uIDPanelButton base; /* 0x000 */
} uIDPanelButtonTradeType;
typedef char uIDPanelButtonTradeType_size_check[sizeof(uIDPanelButtonTradeType) == 0x328 ? 1 : -1];

#endif
