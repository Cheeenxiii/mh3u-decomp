#ifndef MH3U_GAME_UPOP_H
#define MH3U_GAME_UPOP_H

#include "game/uCharacter.h"

/* uPop: 0xD70 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPop {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x10];
} uPop;
typedef char uPop_size_check[sizeof(uPop) == 0xD70 ? 1 : -1];

#endif
