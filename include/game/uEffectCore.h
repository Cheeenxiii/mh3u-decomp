#ifndef MH3U_GAME_UEFFECTCORE_H
#define MH3U_GAME_UEFFECTCORE_H

#include "game/cUnit.h"

/* uEffectCore: 0xB0 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEffectCore {
    cUnit base; /* 0x000 */
    s32 field_030; /* 0x030 n=1 */
    u8 unk_034[0x6C];
    void *field_0A0; /* 0x0A0 n=128 */
    f32 field_0A4; /* 0x0A4 n=24 */
    u8 unk_0A8[0x8];
} uEffectCore;
typedef char uEffectCore_size_check[sizeof(uEffectCore) == 0xB0 ? 1 : -1];

#endif
