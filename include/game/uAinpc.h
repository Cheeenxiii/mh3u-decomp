#ifndef MH3U_GAME_UAINPC_H
#define MH3U_GAME_UAINPC_H

#include "game/uCharacter.h"

/* uAinpc: 0x16B8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAinpc {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x958];
} uAinpc;
typedef char uAinpc_size_check[sizeof(uAinpc) == 0x16B8 ? 1 : -1];

#endif
