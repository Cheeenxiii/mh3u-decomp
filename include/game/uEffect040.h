#ifndef MH3U_GAME_UEFFECT040_H
#define MH3U_GAME_UEFFECT040_H

#include "game/uEffectCore.h"

/* uEffect040: 0x230 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect040 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x180];
} uEffect040;
typedef char uEffect040_size_check[sizeof(uEffect040) == 0x230 ? 1 : -1];

#endif
