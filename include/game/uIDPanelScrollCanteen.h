#ifndef MH3U_GAME_UIDPANELSCROLLCANTEEN_H
#define MH3U_GAME_UIDPANELSCROLLCANTEEN_H

#include "game/uIDPanelScroll.h"

/* uIDPanelScrollCanteen: 0x560 bytes, parent uIDPanelScroll. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelScrollCanteen {
    uIDPanelScroll base; /* 0x000 */
    u8 unk_358[0x208];
} uIDPanelScrollCanteen;
typedef char uIDPanelScrollCanteen_size_check[sizeof(uIDPanelScrollCanteen) == 0x560 ? 1 : -1];

#endif
