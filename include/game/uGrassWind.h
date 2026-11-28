#ifndef MH3U_GAME_UGRASSWIND_H
#define MH3U_GAME_UGRASSWIND_H

#include "game/uGrassEffect.h"

/* uGrassWind: 0x7E8 bytes, parent uGrassEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGrassWind {
    uGrassEffect base; /* 0x000 */
    f32 mAmplification; /* 0x7D0 */
    f32 mFrequency; /* 0x7D4 */
    f32 mPhase; /* 0x7D8 */
    f32 mElapsedPhase; /* 0x7DC */
    u8 unk_7E0[0x4];
    u32 mWindGroup; /* 0x7E4 */
} uGrassWind;
typedef char uGrassWind_size_check[sizeof(uGrassWind) == 0x7E8 ? 1 : -1];

#endif
