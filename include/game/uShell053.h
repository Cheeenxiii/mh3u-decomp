#ifndef MH3U_GAME_USHELL053_H
#define MH3U_GAME_USHELL053_H

#include "game/uShell.h"

/* uShell053: 0x438 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell053 {
    uShell base; /* 0x000 */
    u8 unk_430[0x8];
} uShell053;
typedef char uShell053_size_check[sizeof(uShell053) == 0x438 ? 1 : -1];

#endif
