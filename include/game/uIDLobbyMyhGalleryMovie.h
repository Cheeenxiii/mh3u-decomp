#ifndef MH3U_GAME_UIDLOBBYMYHGALLERYMOVIE_H
#define MH3U_GAME_UIDLOBBYMYHGALLERYMOVIE_H

#include "game/uIDLBase.h"

/* uIDLobbyMyhGalleryMovie: 0x1F0 bytes, parent uIDLBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDLobbyMyhGalleryMovie {
    uIDLBase base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDLobbyMyhGalleryMovie;
typedef char uIDLobbyMyhGalleryMovie_size_check[sizeof(uIDLobbyMyhGalleryMovie) == 0x1F0 ? 1 : -1];

#endif
