#ifndef MH3U_GAME_UIDPANELHUNTER_H
#define MH3U_GAME_UIDPANELHUNTER_H

#include "game/uIDPanel.h"

/* uIDPanelHunter: 0x6E8 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelHunter {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0x450];
} uIDPanelHunter;
typedef char uIDPanelHunter_size_check[sizeof(uIDPanelHunter) == 0x6E8 ? 1 : -1];

#endif
