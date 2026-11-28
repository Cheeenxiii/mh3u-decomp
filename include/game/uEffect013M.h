#ifndef MH3U_GAME_UEFFECT013M_H
#define MH3U_GAME_UEFFECT013M_H

#include "game/uEffectCore.h"

/* uEffect013M: 0xC0 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect013M {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x10];
} uEffect013M;
typedef char uEffect013M_size_check[sizeof(uEffect013M) == 0xC0 ? 1 : -1];

#endif
