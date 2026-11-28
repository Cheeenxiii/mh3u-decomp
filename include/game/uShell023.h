#ifndef MH3U_GAME_USHELL023_H
#define MH3U_GAME_USHELL023_H

#include "game/uShell.h"

/* uShell023: 0x478 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell023 {
    uShell base; /* 0x000 */
    u8 unk_430[0x48];
} uShell023;
typedef char uShell023_size_check[sizeof(uShell023) == 0x478 ? 1 : -1];

#endif
