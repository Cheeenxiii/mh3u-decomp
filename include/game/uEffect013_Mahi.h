#ifndef MH3U_GAME_UEFFECT013_MAHI_H
#define MH3U_GAME_UEFFECT013_MAHI_H

#include "game/uEffectCore.h"

/* uEffect013_Mahi: 0xF8 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect013_Mahi {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x48];
} uEffect013_Mahi;
typedef char uEffect013_Mahi_size_check[sizeof(uEffect013_Mahi) == 0xF8 ? 1 : -1];

#endif
