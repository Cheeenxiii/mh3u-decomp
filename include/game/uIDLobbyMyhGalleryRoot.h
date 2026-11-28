#ifndef MH3U_GAME_UIDLOBBYMYHGALLERYROOT_H
#define MH3U_GAME_UIDLOBBYMYHGALLERYROOT_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhGalleryRoot: 0x1F8 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhGalleryRoot {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x10];
} uIDLobbyMyhGalleryRoot;
typedef char uIDLobbyMyhGalleryRoot_size_check[sizeof(uIDLobbyMyhGalleryRoot) == 0x1F8 ? 1 : -1];

#endif
