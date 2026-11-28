#ifndef MH3U_GAME_USHELL009_H
#define MH3U_GAME_USHELL009_H

#include "game/uShell.h"

/* uShell009: 0x488 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell009 {
    uShell base; /* 0x000 */
    u8 unk_430[0x58];
} uShell009;
typedef char uShell009_size_check[sizeof(uShell009) == 0x488 ? 1 : -1];

#endif
