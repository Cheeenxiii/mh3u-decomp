#ifndef MH3U_GAME_UIDCOCKPITBOX_H
#define MH3U_GAME_UIDCOCKPITBOX_H

#include "game/uIDCockpit.h"

/* uIDCockpitBox: 0x310 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitBox {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x118];
} uIDCockpitBox;
typedef char uIDCockpitBox_size_check[sizeof(uIDCockpitBox) == 0x310 ? 1 : -1];

#endif
