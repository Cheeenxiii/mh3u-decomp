#ifndef MH3U_GAME_SGALLERYMENU_H
#define MH3U_GAME_SGALLERYMENU_H

#include "game/sAppSystemBase.h"

/* sGalleryMenu: 0xC0 bytes, parent sAppSystemBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGalleryMenu {
    sAppSystemBase base; /* 0x000 */
    u8 unk_014[0xAC];
} sGalleryMenu;
typedef char sGalleryMenu_size_check[sizeof(sGalleryMenu) == 0xC0 ? 1 : -1];

#endif
