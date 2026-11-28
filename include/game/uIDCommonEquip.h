#ifndef MH3U_GAME_UIDCOMMONEQUIP_H
#define MH3U_GAME_UIDCOMMONEQUIP_H

#include "game/uIDCommon.h"

/* uIDCommonEquip: 0x6A0 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonEquip {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x498];
} uIDCommonEquip;
typedef char uIDCommonEquip_size_check[sizeof(uIDCommonEquip) == 0x6A0 ? 1 : -1];

#endif
