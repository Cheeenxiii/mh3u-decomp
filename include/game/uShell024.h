#ifndef MH3U_GAME_USHELL024_H
#define MH3U_GAME_USHELL024_H

#include "game/uShell.h"

/* uShell024: 0x470 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell024 {
    uShell base; /* 0x000 */
    u8 unk_430[0x40];
} uShell024;
typedef char uShell024_size_check[sizeof(uShell024) == 0x470 ? 1 : -1];

#endif
