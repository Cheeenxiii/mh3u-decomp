#ifndef MH3U_GAME_USHELL006_H
#define MH3U_GAME_USHELL006_H

#include "game/uShell.h"

/* uShell006: 0x4D8 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell006 {
    uShell base; /* 0x000 */
    u8 unk_430[0xA8];
} uShell006;
typedef char uShell006_size_check[sizeof(uShell006) == 0x4D8 ? 1 : -1];

#endif
