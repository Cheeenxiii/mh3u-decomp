#ifndef MH3U_GAME_UIDPANELSCROLLTRADEPLACE_H
#define MH3U_GAME_UIDPANELSCROLLTRADEPLACE_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollTradePlace: 0x390 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollTradePlace {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0x38];
} uIDPanelScrollTradePlace;
typedef char uIDPanelScrollTradePlace_size_check[sizeof(uIDPanelScrollTradePlace) == 0x390 ? 1 : -1];

#endif
