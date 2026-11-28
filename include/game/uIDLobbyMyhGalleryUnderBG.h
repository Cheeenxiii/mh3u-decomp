#ifndef MH3U_GAME_UIDLOBBYMYHGALLERYUNDERBG_H
#define MH3U_GAME_UIDLOBBYMYHGALLERYUNDERBG_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhGalleryUnderBG: 0x348 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhGalleryUnderBG {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x160];
} uIDLobbyMyhGalleryUnderBG;
typedef char uIDLobbyMyhGalleryUnderBG_size_check[sizeof(uIDLobbyMyhGalleryUnderBG) == 0x348 ? 1 : -1];

#endif
