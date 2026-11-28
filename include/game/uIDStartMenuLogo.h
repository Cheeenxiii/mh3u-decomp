#ifndef MH3U_GAME_UIDSTARTMENULOGO_H
#define MH3U_GAME_UIDSTARTMENULOGO_H

#include "game/uID.h"

/* uIDStartMenuLogo: 0x1F0 bytes, parent uID. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uIDStartMenuLogo {
    uID base; /* 0x000 */
    u8 unk_1E8[0x8];
} uIDStartMenuLogo;
typedef char uIDStartMenuLogo_size_check[sizeof(uIDStartMenuLogo) == 0x1F0 ? 1 : -1];

#endif
