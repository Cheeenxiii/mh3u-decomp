#ifndef MH3U_GAME_USHELL008_H
#define MH3U_GAME_USHELL008_H

#include "game/uShell.h"

/* uShell008: 0x430 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell008 {
    uShell base; /* 0x000 */
} uShell008;
typedef char uShell008_size_check[sizeof(uShell008) == 0x430 ? 1 : -1];

#endif
