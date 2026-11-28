#ifndef MH3U_GAME_UIDSTARTMENUOPTION_H
#define MH3U_GAME_UIDSTARTMENUOPTION_H

#include "game/uID.h"

/* uIDStartMenuOption: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuOption {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuOption;
typedef char uIDStartMenuOption_size_check[sizeof(uIDStartMenuOption) == 0x1F0 ? 1 : -1];

#endif
