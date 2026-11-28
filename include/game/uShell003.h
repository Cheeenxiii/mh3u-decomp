#ifndef MH3U_GAME_USHELL003_H
#define MH3U_GAME_USHELL003_H

#include "game/uShell.h"

/* uShell003: 0x430 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell003 {
    uShell base; /* 0x000 */
} uShell003;
typedef char uShell003_size_check[sizeof(uShell003) == 0x430 ? 1 : -1];

#endif
