#ifndef MH3U_GAME_USHELL_H
#define MH3U_GAME_USHELL_H

#include "game/cUnit.h"

/* uShell: 0x430 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell {
    cUnit base; /* 0x000 */
    u8 unk_030[0x400];
} uShell;
typedef char uShell_size_check[sizeof(uShell) == 0x430 ? 1 : -1];

#endif
