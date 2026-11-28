#ifndef MH3U_GAME_USHELL040_H
#define MH3U_GAME_USHELL040_H

#include "game/uShell.h"

/* uShell040: 0x470 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell040 {
    uShell base; /* 0x000 */
    u8 unk_430[0x40];
} uShell040;
typedef char uShell040_size_check[sizeof(uShell040) == 0x470 ? 1 : -1];

#endif
