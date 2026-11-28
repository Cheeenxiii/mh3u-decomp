#ifndef MH3U_GAME_UENEMYOPTION_H
#define MH3U_GAME_UENEMYOPTION_H

#include "game/uCharacter.h"

/* uEnemyOption: 0xEA8 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEnemyOption {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x148];
} uEnemyOption;
typedef char uEnemyOption_size_check[sizeof(uEnemyOption) == 0xEA8 ? 1 : -1];

#endif
