#ifndef MH3U_GAME_UIDMAKEAPPEARANCE_H
#define MH3U_GAME_UIDMAKEAPPEARANCE_H

#include "game/uID.h"

/* uIDMakeAppearance: 0x5A0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDMakeAppearance {
    uID base; /* 0x000 */
    u8 unk_1E8[0x3B8];
} uIDMakeAppearance;
typedef char uIDMakeAppearance_size_check[sizeof(uIDMakeAppearance) == 0x5A0 ? 1 : -1];

#endif
