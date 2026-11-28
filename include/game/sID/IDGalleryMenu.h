#ifndef MH3U_GAME_SID_IDGALLERYMENU_H
#define MH3U_GAME_SID_IDGALLERYMENU_H

#include "game/sID/IDBase.h"

/* sID::IDGalleryMenu: 0x58 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDGalleryMenu {
    sID_IDBase base; /* 0x000 */
} sID_IDGalleryMenu;
typedef char sID_IDGalleryMenu_size_check[sizeof(sID_IDGalleryMenu) == 0x58 ? 1 : -1];

#endif
