#ifndef MH3U_GAME_UEFFECT004_H
#define MH3U_GAME_UEFFECT004_H

#include "game/uEffectCore.h"

/* uEffect004: 0xE0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect004 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x30];
} uEffect004;
typedef char uEffect004_size_check[sizeof(uEffect004) == 0xE0 ? 1 : -1];

#endif
