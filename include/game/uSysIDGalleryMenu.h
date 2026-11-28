#ifndef MH3U_GAME_USYSIDGALLERYMENU_H
#define MH3U_GAME_USYSIDGALLERYMENU_H

#include "game/cUnit.h"

/* uSysIDGalleryMenu: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDGalleryMenu {
    cUnit base; /* 0x000 */
} uSysIDGalleryMenu;
typedef char uSysIDGalleryMenu_size_check[sizeof(uSysIDGalleryMenu) == 0x30 ? 1 : -1];

#endif
