#ifndef MH3U_GAME_UIDPANELCUSTOM_H
#define MH3U_GAME_UIDPANELCUSTOM_H

#include "game/uIDPanel.h"

/* uIDPanelCustom: 0xA70 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelCustom {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0x7D8];
} uIDPanelCustom;
typedef char uIDPanelCustom_size_check[sizeof(uIDPanelCustom) == 0xA70 ? 1 : -1];

#endif
