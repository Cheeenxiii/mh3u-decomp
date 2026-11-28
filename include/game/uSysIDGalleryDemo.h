#ifndef MH3U_GAME_USYSIDGALLERYDEMO_H
#define MH3U_GAME_USYSIDGALLERYDEMO_H

#include "game/cUnit.h"

/* uSysIDGalleryDemo: 0x30 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSysIDGalleryDemo {
    cUnit base; /* 0x000 */
} uSysIDGalleryDemo;
typedef char uSysIDGalleryDemo_size_check[sizeof(uSysIDGalleryDemo) == 0x30 ? 1 : -1];

#endif
