#ifndef MH3U_GAME_UPLAYEREQUIP_H
#define MH3U_GAME_UPLAYEREQUIP_H

#include "game/uCharacter.h"

/* uPlayerEquip: 0xD60 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uPlayerEquip {
    uCharacter base; /* 0x000 */
} uPlayerEquip;
typedef char uPlayerEquip_size_check[sizeof(uPlayerEquip) == 0xD60 ? 1 : -1];

#endif
