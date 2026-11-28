#ifndef MH3U_GAME_UIDCOCKPITMAP_H
#define MH3U_GAME_UIDCOCKPITMAP_H

#include "game/uIDCockpit.h"

/* uIDCockpitMap: 0x2A0 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitMap {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0xA8];
} uIDCockpitMap;
typedef char uIDCockpitMap_size_check[sizeof(uIDCockpitMap) == 0x2A0 ? 1 : -1];

#endif
