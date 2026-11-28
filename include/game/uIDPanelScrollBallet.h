#ifndef MH3U_GAME_UIDPANELSCROLLBALLET_H
#define MH3U_GAME_UIDPANELSCROLLBALLET_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollBallet: 0x398 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollBallet {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0x40];
} uIDPanelScrollBallet;
typedef char uIDPanelScrollBallet_size_check[sizeof(uIDPanelScrollBallet) == 0x398 ? 1 : -1];

#endif
