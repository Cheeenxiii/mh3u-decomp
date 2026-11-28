#ifndef MH3U_GAME_UCHARACTER_H
#define MH3U_GAME_UCHARACTER_H

#include "game/uModel.h"

/* uCharacter: 0xD60 bytes, parent uModel. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCharacter {
    uModel base; /* 0x000 */
    u8 unk_C60[0x100];
} uCharacter;
typedef char uCharacter_size_check[sizeof(uCharacter) == 0xD60 ? 1 : -1];

#endif
