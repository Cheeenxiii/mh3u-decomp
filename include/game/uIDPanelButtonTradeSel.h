#ifndef MH3U_GAME_UIDPANELBUTTONTRADESEL_H
#define MH3U_GAME_UIDPANELBUTTONTRADESEL_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonTradeSel: 0x358 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonTradeSel {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x30];
} uIDPanelButtonTradeSel;
typedef char uIDPanelButtonTradeSel_size_check[sizeof(uIDPanelButtonTradeSel) == 0x358 ? 1 : -1];

#endif
