#ifndef MH3U_GAME_USHELL004_H
#define MH3U_GAME_USHELL004_H

#include "game/uShell.h"

/* uShell004: 0x468 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell004 {
    uShell base; /* 0x000 */
    u8 unk_430[0x38];
} uShell004;
typedef char uShell004_size_check[sizeof(uShell004) == 0x468 ? 1 : -1];

#endif
