#ifndef MH3U_GAME_UIDPANELSCROLL_H
#define MH3U_GAME_UIDPANELSCROLL_H

#include "game/uIDPanel.h"

/* uIDPanelScroll: 0x358 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScroll {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0xC0];
} uIDPanelScroll;
typedef char uIDPanelScroll_size_check[sizeof(uIDPanelScroll) == 0x358 ? 1 : -1];

#endif
