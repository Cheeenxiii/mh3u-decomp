#ifndef MH3U_GAME_USYSIDSTARTMENU_H
#define MH3U_GAME_USYSIDSTARTMENU_H

#include "game/cUnit.h"

/* uSysIDStartMenu: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDStartMenu {
    cUnit base; /* 0x000 */
} uSysIDStartMenu;
typedef char uSysIDStartMenu_size_check[sizeof(uSysIDStartMenu) == 0x30 ? 1 : -1];

#endif
