#ifndef MH3U_GAME_UIDCOCKPITITEM_H
#define MH3U_GAME_UIDCOCKPITITEM_H

#include "game/uIDCockpit.h"

/* uIDCockpitItem: 0x260 bytes, parent uIDCockpit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCockpitItem {
    uIDCockpit base; /* 0x000 */
    u8 unk_1F8[0x68];
} uIDCockpitItem;
typedef char uIDCockpitItem_size_check[sizeof(uIDCockpitItem) == 0x260 ? 1 : -1];

#endif
