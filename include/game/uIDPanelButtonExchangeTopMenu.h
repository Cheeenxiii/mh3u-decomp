#ifndef MH3U_GAME_UIDPANELBUTTONEXCHANGETOPMENU_H
#define MH3U_GAME_UIDPANELBUTTONEXCHANGETOPMENU_H

#include "game/uIDPanelButton.h"

/* uIDPanelButtonExchangeTopMenu: 0x330 bytes, parent uIDPanelButton. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDPanelButtonExchangeTopMenu {
    uIDPanelButton base; /* 0x000 */
    u8 unk_328[0x8];
} uIDPanelButtonExchangeTopMenu;
typedef char uIDPanelButtonExchangeTopMenu_size_check[sizeof(uIDPanelButtonExchangeTopMenu) == 0x330 ? 1 : -1];

#endif
