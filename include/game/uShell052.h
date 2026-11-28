#ifndef MH3U_GAME_USHELL052_H
#define MH3U_GAME_USHELL052_H

#include "game/uShell.h"

/* uShell052: 0x478 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell052 {
    uShell base; /* 0x000 */
    u8 unk_430[0x48];
} uShell052;
typedef char uShell052_size_check[sizeof(uShell052) == 0x478 ? 1 : -1];

#endif
