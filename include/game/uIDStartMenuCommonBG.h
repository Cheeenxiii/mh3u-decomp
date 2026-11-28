#ifndef MH3U_GAME_UIDSTARTMENUCOMMONBG_H
#define MH3U_GAME_UIDSTARTMENUCOMMONBG_H

#include "game/uID.h"

/* uIDStartMenuCommonBG: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuCommonBG {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuCommonBG;
typedef char uIDStartMenuCommonBG_size_check[sizeof(uIDStartMenuCommonBG) == 0x1F0 ? 1 : -1];

#endif
