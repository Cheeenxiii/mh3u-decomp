#ifndef MH3U_GAME_UIDCOMMONBG_H
#define MH3U_GAME_UIDCOMMONBG_H

#include "game/uIDCommon.h"

/* uIDCommonBG: 0x3C8 bytes, parent uIDCommon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCommonBG {
    uIDCommon base; /* 0x000 */
    u8 unk_208[0x1C0];
} uIDCommonBG;
typedef char uIDCommonBG_size_check[sizeof(uIDCommonBG) == 0x3C8 ? 1 : -1];

#endif
