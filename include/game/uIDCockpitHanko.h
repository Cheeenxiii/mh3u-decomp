#ifndef MH3U_GAME_UIDCOCKPITHANKO_H
#define MH3U_GAME_UIDCOCKPITHANKO_H

#include "game/uIDCockpit.h"

/* uIDCockpitHanko: 0x210 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitHanko {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x18];
} uIDCockpitHanko;
typedef char uIDCockpitHanko_size_check[sizeof(uIDCockpitHanko) == 0x210 ? 1 : -1];

#endif
