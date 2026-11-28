#ifndef MH3U_GAME_UIDCOMMONMIXLIST_H
#define MH3U_GAME_UIDCOMMONMIXLIST_H

#include "game/uIDCommon.h"

/* uIDCommonMixlist: 0x258 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonMixlist {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x50];
} uIDCommonMixlist;
typedef char uIDCommonMixlist_size_check[sizeof(uIDCommonMixlist) == 0x258 ? 1 : -1];

#endif
