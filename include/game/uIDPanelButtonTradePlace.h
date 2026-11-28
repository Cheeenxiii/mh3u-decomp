#ifndef MH3U_GAME_UIDPANELBUTTONTRADEPLACE_H
#define MH3U_GAME_UIDPANELBUTTONTRADEPLACE_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonTradePlace: 0x328 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonTradePlace {
    uIDPanelButton base; /* 0x000 */
} uIDPanelButtonTradePlace;
typedef char uIDPanelButtonTradePlace_size_check[sizeof(uIDPanelButtonTradePlace) == 0x328 ? 1 : -1];

#endif
