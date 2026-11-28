#ifndef MH3U_GAME_UENEMY_H
#define MH3U_GAME_UENEMY_H

#include "game/uCharacter.h"

/* uEnemy: 0x1E70 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEnemy {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x1110];
} uEnemy;
typedef char uEnemy_size_check[sizeof(uEnemy) == 0x1E70 ? 1 : -1];

#endif
