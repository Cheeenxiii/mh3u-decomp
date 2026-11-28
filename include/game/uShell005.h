#ifndef MH3U_GAME_USHELL005_H
#define MH3U_GAME_USHELL005_H

#include "game/uShell.h"

/* uShell005: 0x490 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell005 {
    uShell base; /* 0x000 */
    u8 unk_430[0x60];
} uShell005;
typedef char uShell005_size_check[sizeof(uShell005) == 0x490 ? 1 : -1];

#endif
