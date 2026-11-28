#ifndef MH3U_GAME_UIDCMAKEUPBG_H
#define MH3U_GAME_UIDCMAKEUPBG_H

#include "game/uID.h"

/* uIDCMakeUpBG: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDCMakeUpBG {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDCMakeUpBG;
typedef char uIDCMakeUpBG_size_check[sizeof(uIDCMakeUpBG) == 0x1F0 ? 1 : -1];

#endif
