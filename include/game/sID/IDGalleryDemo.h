#ifndef MH3U_GAME_SID_IDGALLERYDEMO_H
#define MH3U_GAME_SID_IDGALLERYDEMO_H

#include "game/sID/IDBase.h"

/* sID::IDGalleryDemo: 0x58 bytes, parent sID::IDBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sID_IDGalleryDemo {
    sID_IDBase base; /* 0x000 */
} sID_IDGalleryDemo;
typedef char sID_IDGalleryDemo_size_check[sizeof(sID_IDGalleryDemo) == 0x58 ? 1 : -1];

#endif
