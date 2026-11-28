#ifndef MH3U_GAME_USHELL011_H
#define MH3U_GAME_USHELL011_H

#include "game/uShell.h"

/* uShell011: 0x438 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell011 {
    uShell base; /* 0x000 */
    u8 unk_430[0x8];
} uShell011;
typedef char uShell011_size_check[sizeof(uShell011) == 0x438 ? 1 : -1];

#endif
