#ifndef MH3U_GAME_USHELL013_H
#define MH3U_GAME_USHELL013_H

#include "game/uShell.h"

/* uShell013: 0x470 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell013 {
    uShell base; /* 0x000 */
    u8 unk_430[0x40];
} uShell013;
typedef char uShell013_size_check[sizeof(uShell013) == 0x470 ? 1 : -1];

#endif
