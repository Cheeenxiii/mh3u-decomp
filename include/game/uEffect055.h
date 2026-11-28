#ifndef MH3U_GAME_UEFFECT055_H
#define MH3U_GAME_UEFFECT055_H

#include "game/uEffectCore.h"

/* uEffect055: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect055 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect055;
typedef char uEffect055_size_check[sizeof(uEffect055) == 0xE0 ? 1 : -1];

#endif
