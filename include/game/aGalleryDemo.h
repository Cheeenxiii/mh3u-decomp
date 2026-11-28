#ifndef MH3U_GAME_AGALLERYDEMO_H
#define MH3U_GAME_AGALLERYDEMO_H

#include "game/aAppAreaBase.h"

/* aGalleryDemo: 0x20 bytes, parent aAppAreaBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct aGalleryDemo {
    aAppAreaBase base; /* 0x000 */
} aGalleryDemo;
typedef char aGalleryDemo_size_check[sizeof(aGalleryDemo) == 0x20 ? 1 : -1];

#endif
