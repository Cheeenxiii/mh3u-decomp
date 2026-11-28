#ifndef MH3U_GAME_USHELL001_H
#define MH3U_GAME_USHELL001_H

#include "game/uShell.h"

/* uShell001: 0x448 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell001 {
    uShell base; /* 0x000 */
    u8 unk_430[0x18];
} uShell001;
typedef char uShell001_size_check[sizeof(uShell001) == 0x448 ? 1 : -1];

#endif
