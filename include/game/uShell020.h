#ifndef MH3U_GAME_USHELL020_H
#define MH3U_GAME_USHELL020_H

#include "game/uShell.h"

/* uShell020: 0x450 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell020 {
    uShell base; /* 0x000 */
    u8 unk_430[0x20];
} uShell020;
typedef char uShell020_size_check[sizeof(uShell020) == 0x450 ? 1 : -1];

#endif
