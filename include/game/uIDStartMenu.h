#ifndef MH3U_GAME_UIDSTARTMENU_H
#define MH3U_GAME_UIDSTARTMENU_H

#include "game/uIDCommon.h"

/* uIDStartMenu: 0x17170 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenu {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x16F68];
} uIDStartMenu;
typedef char uIDStartMenu_size_check[sizeof(uIDStartMenu) == 0x17170 ? 1 : -1];

#endif
