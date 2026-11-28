#ifndef MH3U_GAME_UIDSTARTMENUCONTINUE_H
#define MH3U_GAME_UIDSTARTMENUCONTINUE_H

#include "game/uID.h"

/* uIDStartMenuContinue: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuContinue {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuContinue;
typedef char uIDStartMenuContinue_size_check[sizeof(uIDStartMenuContinue) == 0x1F0 ? 1 : -1];

#endif
