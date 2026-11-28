#ifndef MH3U_GAME_UEFFECT060_H
#define MH3U_GAME_UEFFECT060_H

#include "game/uCharacter.h"

/* uEffect060: 0xD78 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect060 {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x18];
} uEffect060;
typedef char uEffect060_size_check[sizeof(uEffect060) == 0xD78 ? 1 : -1];

#endif
