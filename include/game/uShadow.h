#ifndef MH3U_GAME_USHADOW_H
#define MH3U_GAME_USHADOW_H

#include "game/cUnit.h"

/* uShadow: 0xC0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShadow {
    cUnit base; /* 0x000 */
    u8 unk_030[0x90];
} uShadow;
typedef char uShadow_size_check[sizeof(uShadow) == 0xC0 ? 1 : -1];

#endif
