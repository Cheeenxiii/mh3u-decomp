#ifndef MH3U_GAME_UIDPANELSCROLLTRADEIO_H
#define MH3U_GAME_UIDPANELSCROLLTRADEIO_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollTradeIO: 0x390 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollTradeIO {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0x38];
} uIDPanelScrollTradeIO;
typedef char uIDPanelScrollTradeIO_size_check[sizeof(uIDPanelScrollTradeIO) == 0x390 ? 1 : -1];

#endif
