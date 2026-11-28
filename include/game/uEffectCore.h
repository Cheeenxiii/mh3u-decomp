#ifndef MH3U_GAME_UEFFECTCORE_H
#define MH3U_GAME_UEFFECTCORE_H

#include "game/cUnit.h"

/* uEffectCore: 0xB0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffectCore {
    cUnit base; /* 0x000 */
    u8 unk_030[0x80];
} uEffectCore;
typedef char uEffectCore_size_check[sizeof(uEffectCore) == 0xB0 ? 1 : -1];

#endif
