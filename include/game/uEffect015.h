#ifndef MH3U_GAME_UEFFECT015_H
#define MH3U_GAME_UEFFECT015_H

#include "game/uEffectCore.h"

/* uEffect015: 0x180 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect015 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0xD0];
} uEffect015;
typedef char uEffect015_size_check[sizeof(uEffect015) == 0x180 ? 1 : -1];

#endif
