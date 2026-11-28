#ifndef MH3U_GAME_RSUPPITEM_H
#define MH3U_GAME_RSUPPITEM_H

#include "game/cResource.h"

/* rSuppItem: 0x1A0 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rSuppItem {
    cResource base; /* 0x000 */
    u8 unk_060[0x140];
} rSuppItem;
typedef char rSuppItem_size_check[sizeof(rSuppItem) == 0x1A0 ? 1 : -1];

#endif
