#ifndef MH3U_GAME_UEFFECT047_H
#define MH3U_GAME_UEFFECT047_H

#include "game/uEffectCore.h"

/* uEffect047: 0xF0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect047 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x40];
} uEffect047;
typedef char uEffect047_size_check[sizeof(uEffect047) == 0xF0 ? 1 : -1];

#endif
