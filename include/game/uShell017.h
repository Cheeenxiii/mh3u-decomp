#ifndef MH3U_GAME_USHELL017_H
#define MH3U_GAME_USHELL017_H

#include "game/uShell.h"

/* uShell017: 0x458 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell017 {
    uShell base; /* 0x000 */
    u8 unk_430[0x28];
} uShell017;
typedef char uShell017_size_check[sizeof(uShell017) == 0x458 ? 1 : -1];

#endif
