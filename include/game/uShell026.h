#ifndef MH3U_GAME_USHELL026_H
#define MH3U_GAME_USHELL026_H

#include "game/uShell025.h"

/* uShell026: 0x490 bytes, parent uShell025. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell026 {
    uShell025 base; /* 0x000 */
} uShell026;
typedef char uShell026_size_check[sizeof(uShell026) == 0x490 ? 1 : -1];

#endif
