#ifndef MH3U_GAME_USHELL022_H
#define MH3U_GAME_USHELL022_H

#include "game/uShell.h"

/* uShell022: 0x450 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell022 {
    uShell base; /* 0x000 */
    u8 unk_430[0x20];
} uShell022;
typedef char uShell022_size_check[sizeof(uShell022) == 0x450 ? 1 : -1];

#endif
