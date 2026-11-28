#ifndef MH3U_GAME_USHELL048_H
#define MH3U_GAME_USHELL048_H

#include "game/uShell.h"

/* uShell048: 0x480 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell048 {
    uShell base; /* 0x000 */
    u8 unk_430[0x50];
} uShell048;
typedef char uShell048_size_check[sizeof(uShell048) == 0x480 ? 1 : -1];

#endif
