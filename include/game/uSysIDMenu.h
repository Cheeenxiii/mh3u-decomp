#ifndef MH3U_GAME_USYSIDMENU_H
#define MH3U_GAME_USYSIDMENU_H

#include "game/cUnit.h"

/* uSysIDMenu: 0x38 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDMenu {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
} uSysIDMenu;
typedef char uSysIDMenu_size_check[sizeof(uSysIDMenu) == 0x38 ? 1 : -1];

#endif
