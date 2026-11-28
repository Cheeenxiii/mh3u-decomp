#ifndef MH3U_GAME_UEFFECT038_H
#define MH3U_GAME_UEFFECT038_H

#include "game/uEffectCore.h"

/* uEffect038: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect038 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect038;
typedef char uEffect038_size_check[sizeof(uEffect038) == 0xC0 ? 1 : -1];

#endif
