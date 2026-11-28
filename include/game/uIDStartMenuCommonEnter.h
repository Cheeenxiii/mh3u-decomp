#ifndef MH3U_GAME_UIDSTARTMENUCOMMONENTER_H
#define MH3U_GAME_UIDSTARTMENUCOMMONENTER_H

#include "game/uID.h"

/* uIDStartMenuCommonEnter: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuCommonEnter {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuCommonEnter;
typedef char uIDStartMenuCommonEnter_size_check[sizeof(uIDStartMenuCommonEnter) == 0x1F0 ? 1 : -1];

#endif
