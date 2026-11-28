#ifndef MH3U_GAME_USHELL014_H
#define MH3U_GAME_USHELL014_H

#include "game/uShell.h"

/* uShell014: 0x458 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell014 {
    uShell base; /* 0x000 */
    u8 unk_430[0x28];
} uShell014;
typedef char uShell014_size_check[sizeof(uShell014) == 0x458 ? 1 : -1];

#endif
