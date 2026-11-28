#ifndef MH3U_GAME_USHELL012_H
#define MH3U_GAME_USHELL012_H

#include "game/uShell.h"

/* uShell012: 0x430 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell012 {
    uShell base; /* 0x000 */
} uShell012;
typedef char uShell012_size_check[sizeof(uShell012) == 0x430 ? 1 : -1];

#endif
