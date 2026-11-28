#ifndef MH3U_GAME_USHELL028_H
#define MH3U_GAME_USHELL028_H

#include "game/uShell.h"

/* uShell028: 0x4C0 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell028 {
    uShell base; /* 0x000 */
    u8 unk_430[0x90];
} uShell028;
typedef char uShell028_size_check[sizeof(uShell028) == 0x4C0 ? 1 : -1];

#endif
