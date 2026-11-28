#ifndef MH3U_GAME_USHELL002_H
#define MH3U_GAME_USHELL002_H

#include "game/uShell.h"

/* uShell002: 0x620 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell002 {
    uShell base; /* 0x000 */
    u8 unk_430[0x1F0];
} uShell002;
typedef char uShell002_size_check[sizeof(uShell002) == 0x620 ? 1 : -1];

#endif
