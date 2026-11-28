#ifndef MH3U_GAME_USHELL051_H
#define MH3U_GAME_USHELL051_H

#include "game/uShell.h"

/* uShell051: 0x468 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell051 {
    uShell base; /* 0x000 */
    u8 unk_430[0x38];
} uShell051;
typedef char uShell051_size_check[sizeof(uShell051) == 0x468 ? 1 : -1];

#endif
