#ifndef MH3U_GAME_USHELL055_H
#define MH3U_GAME_USHELL055_H

#include "game/uShell.h"

/* uShell055: 0x4A0 bytes, parent uShell. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uShell055 {
    uShell base; /* 0x000 */
    u8 unk_430[0x70];
} uShell055;
typedef char uShell055_size_check[sizeof(uShell055) == 0x4A0 ? 1 : -1];

#endif
