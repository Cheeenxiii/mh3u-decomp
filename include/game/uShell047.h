#ifndef MH3U_GAME_USHELL047_H
#define MH3U_GAME_USHELL047_H

#include "game/uShell.h"

/* uShell047: 0x488 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell047 {
    uShell base; /* 0x000 */
    u8 unk_430[0x58];
} uShell047;
typedef char uShell047_size_check[sizeof(uShell047) == 0x488 ? 1 : -1];

#endif
