#ifndef MH3U_GAME_UIDCOCKPITAIR_H
#define MH3U_GAME_UIDCOCKPITAIR_H

#include "game/uIDCockpit.h"

/* uIDCockpitAir: 0x238 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitAir {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x40];
} uIDCockpitAir;
typedef char uIDCockpitAir_size_check[sizeof(uIDCockpitAir) == 0x238 ? 1 : -1];

#endif
