#ifndef MH3U_GAME_UIDPANELBUTTONTRADEIO_H
#define MH3U_GAME_UIDPANELBUTTONTRADEIO_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonTradeIO: 0x328 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonTradeIO {
    uIDPanelButton base; /* 0x000 */
} uIDPanelButtonTradeIO;
typedef char uIDPanelButtonTradeIO_size_check[sizeof(uIDPanelButtonTradeIO) == 0x328 ? 1 : -1];

#endif
