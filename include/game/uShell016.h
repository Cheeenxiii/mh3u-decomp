#ifndef MH3U_GAME_USHELL016_H
#define MH3U_GAME_USHELL016_H

#include "game/uShell.h"

/* uShell016: 0x490 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell016 {
    uShell base; /* 0x000 */
    u8 unk_430[0x60];
} uShell016;
typedef char uShell016_size_check[sizeof(uShell016) == 0x490 ? 1 : -1];

#endif
