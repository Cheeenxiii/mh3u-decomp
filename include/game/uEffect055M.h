#ifndef MH3U_GAME_UEFFECT055M_H
#define MH3U_GAME_UEFFECT055M_H

#include "game/uEffectCore.h"

/* uEffect055M: 0xC8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect055M {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x18];
} uEffect055M;
typedef char uEffect055M_size_check[sizeof(uEffect055M) == 0xC8 ? 1 : -1];

#endif
