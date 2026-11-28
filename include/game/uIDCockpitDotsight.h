#ifndef MH3U_GAME_UIDCOCKPITDOTSIGHT_H
#define MH3U_GAME_UIDCOCKPITDOTSIGHT_H

#include "game/uIDCockpit.h"

/* uIDCockpitDotsight: 0x218 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitDotsight {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x20];
} uIDCockpitDotsight;
typedef char uIDCockpitDotsight_size_check[sizeof(uIDCockpitDotsight) == 0x218 ? 1 : -1];

#endif
