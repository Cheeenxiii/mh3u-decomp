#ifndef MH3U_GAME_USHELL025_H
#define MH3U_GAME_USHELL025_H

#include "game/uShell.h"

/* uShell025: 0x490 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell025 {
    uShell base; /* 0x000 */
    u8 unk_430[0x60];
} uShell025;
typedef char uShell025_size_check[sizeof(uShell025) == 0x490 ? 1 : -1];

#endif
