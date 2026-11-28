#ifndef MH3U_GAME_UIDPANELBUTTON_H
#define MH3U_GAME_UIDPANELBUTTON_H

#include "game/uIDPanel.h"

/* uIDPanelButton: 0x328 bytes, parent uIDPanel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButton {
    uIDPanel base; /* 0x000 */
    u8 unk_298[0x90];
} uIDPanelButton;
typedef char uIDPanelButton_size_check[sizeof(uIDPanelButton) == 0x328 ? 1 : -1];

#endif
