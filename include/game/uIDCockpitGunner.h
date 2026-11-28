#ifndef MH3U_GAME_UIDCOCKPITGUNNER_H
#define MH3U_GAME_UIDCOCKPITGUNNER_H

#include "game/uIDCockpit.h"

/* uIDCockpitGunner: 0x270 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitGunner {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x78];
} uIDCockpitGunner;
typedef char uIDCockpitGunner_size_check[sizeof(uIDCockpitGunner) == 0x270 ? 1 : -1];

#endif
