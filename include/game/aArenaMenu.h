#ifndef MH3U_GAME_AARENAMENU_H
#define MH3U_GAME_AARENAMENU_H

#include "game/aAppAreaBase.h"

/* aArenaMenu: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aArenaMenu {
    aAppAreaBase base; /* 0x000 */
} aArenaMenu;
typedef char aArenaMenu_size_check[sizeof(aArenaMenu) == 0x20 ? 1 : -1];

#endif
