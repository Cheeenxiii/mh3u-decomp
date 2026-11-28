#ifndef MH3U_GAME_USHELL054_H
#define MH3U_GAME_USHELL054_H

#include "game/uShell.h"

/* uShell054: 0x458 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell054 {
    uShell base; /* 0x000 */
    u8 unk_430[0x28];
} uShell054;
typedef char uShell054_size_check[sizeof(uShell054) == 0x458 ? 1 : -1];

#endif
