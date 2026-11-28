#ifndef MH3U_GAME_UIDCOCKPITGUNLANCE_H
#define MH3U_GAME_UIDCOCKPITGUNLANCE_H

#include "game/uIDCockpit.h"

/* uIDCockpitGunLance: 0x270 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitGunLance {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x78];
} uIDCockpitGunLance;
typedef char uIDCockpitGunLance_size_check[sizeof(uIDCockpitGunLance) == 0x270 ? 1 : -1];

#endif
