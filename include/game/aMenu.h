#ifndef MH3U_GAME_AMENU_H
#define MH3U_GAME_AMENU_H

#include "game/aAppAreaBase.h"

/* aMenu: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aMenu {
    aAppAreaBase base; /* 0x000 */
} aMenu;
typedef char aMenu_size_check[sizeof(aMenu) == 0x20 ? 1 : -1];

#endif
