#ifndef MH3U_GAME_UIDSTARTMENUCOMMONRETURN_H
#define MH3U_GAME_UIDSTARTMENUCOMMONRETURN_H

#include "game/uID.h"

/* uIDStartMenuCommonReturn: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuCommonReturn {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuCommonReturn;
typedef char uIDStartMenuCommonReturn_size_check[sizeof(uIDStartMenuCommonReturn) == 0x1F0 ? 1 : -1];

#endif
