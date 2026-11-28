#ifndef MH3U_GAME_UIDSTARTMENUCOMMONFRAME_H
#define MH3U_GAME_UIDSTARTMENUCOMMONFRAME_H

#include "game/uID.h"

/* uIDStartMenuCommonFrame: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuCommonFrame {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuCommonFrame;
typedef char uIDStartMenuCommonFrame_size_check[sizeof(uIDStartMenuCommonFrame) == 0x1F0 ? 1 : -1];

#endif
