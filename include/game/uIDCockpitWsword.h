#ifndef MH3U_GAME_UIDCOCKPITWSWORD_H
#define MH3U_GAME_UIDCOCKPITWSWORD_H

#include "game/uIDCockpit.h"

/* uIDCockpitWsword: 0x208 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitWsword {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x10];
} uIDCockpitWsword;
typedef char uIDCockpitWsword_size_check[sizeof(uIDCockpitWsword) == 0x208 ? 1 : -1];

#endif
