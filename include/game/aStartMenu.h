#ifndef MH3U_GAME_ASTARTMENU_H
#define MH3U_GAME_ASTARTMENU_H

#include "game/aAppAreaBase.h"

/* aStartMenu: 0x28 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aStartMenu {
    aAppAreaBase base; /* 0x000 */
    u8 unk_020[0x8];
} aStartMenu;
typedef char aStartMenu_size_check[sizeof(aStartMenu) == 0x28 ? 1 : -1];

#endif
