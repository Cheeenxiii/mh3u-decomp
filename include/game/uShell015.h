#ifndef MH3U_GAME_USHELL015_H
#define MH3U_GAME_USHELL015_H

#include "game/uShell.h"

/* uShell015: 0x490 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell015 {
    uShell base; /* 0x000 */
    u8 unk_430[0x60];
} uShell015;
typedef char uShell015_size_check[sizeof(uShell015) == 0x490 ? 1 : -1];

#endif
