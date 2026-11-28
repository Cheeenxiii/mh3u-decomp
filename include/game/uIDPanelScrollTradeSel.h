#ifndef MH3U_GAME_UIDPANELSCROLLTRADESEL_H
#define MH3U_GAME_UIDPANELSCROLLTRADESEL_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollTradeSel: 0x420 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollTradeSel {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0xC8];
} uIDPanelScrollTradeSel;
typedef char uIDPanelScrollTradeSel_size_check[sizeof(uIDPanelScrollTradeSel) == 0x420 ? 1 : -1];

#endif
