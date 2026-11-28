#ifndef MH3U_GAME_USHELL056_H
#define MH3U_GAME_USHELL056_H

#include "game/uShell.h"

/* uShell056: 0x430 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell056 {
    uShell base; /* 0x000 */
} uShell056;
typedef char uShell056_size_check[sizeof(uShell056) == 0x430 ? 1 : -1];

#endif
