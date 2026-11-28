#ifndef MH3U_GAME_AGALLERYMENU_H
#define MH3U_GAME_AGALLERYMENU_H

#include "game/aAppAreaBase.h"

/* aGalleryMenu: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aGalleryMenu {
    aAppAreaBase base; /* 0x000 */
} aGalleryMenu;
typedef char aGalleryMenu_size_check[sizeof(aGalleryMenu) == 0x20 ? 1 : -1];

#endif
