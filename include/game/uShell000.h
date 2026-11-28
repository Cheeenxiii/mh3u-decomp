#ifndef MH3U_GAME_USHELL000_H
#define MH3U_GAME_USHELL000_H

#include "game/uShell.h"

/* uShell000: 0x438 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell000 {
    uShell base; /* 0x000 */
    u8 unk_430[0x8];
} uShell000;
typedef char uShell000_size_check[sizeof(uShell000) == 0x438 ? 1 : -1];

#endif
