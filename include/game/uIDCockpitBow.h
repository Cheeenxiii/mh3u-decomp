#ifndef MH3U_GAME_UIDCOCKPITBOW_H
#define MH3U_GAME_UIDCOCKPITBOW_H

#include "game/uIDCockpit.h"

/* uIDCockpitBow: 0x230 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitBow {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x38];
} uIDCockpitBow;
typedef char uIDCockpitBow_size_check[sizeof(uIDCockpitBow) == 0x230 ? 1 : -1];

#endif
