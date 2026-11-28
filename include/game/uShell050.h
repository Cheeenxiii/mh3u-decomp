#ifndef MH3U_GAME_USHELL050_H
#define MH3U_GAME_USHELL050_H

#include "game/uShell.h"

/* uShell050: 0x460 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell050 {
    uShell base; /* 0x000 */
    u8 unk_430[0x30];
} uShell050;
typedef char uShell050_size_check[sizeof(uShell050) == 0x460 ? 1 : -1];

#endif
