#ifndef MH3U_GAME_UIDCOCKPITSHAREBOX_H
#define MH3U_GAME_UIDCOCKPITSHAREBOX_H

#include "game/uIDCockpit.h"

/* uIDCockpitShareBox: 0x338 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitShareBox {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x140];
} uIDCockpitShareBox;
typedef char uIDCockpitShareBox_size_check[sizeof(uIDCockpitShareBox) == 0x338 ? 1 : -1];

#endif
