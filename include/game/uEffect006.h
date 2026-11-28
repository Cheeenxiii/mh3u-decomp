#ifndef MH3U_GAME_UEFFECT006_H
#define MH3U_GAME_UEFFECT006_H

#include "game/uEffectCore.h"

/* uEffect006: 0x148 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uEffect006 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x7C];
    u32 Param_Num; /* 0x12C */
    f32 LENS_DIST; /* 0x130 */
    f32 LENS_DIST_MAX; /* 0x134 */
    f32 LENS_MAXDIST; /* 0x138 */
    f32 LENS_MAXDIST_MAX; /* 0x13C */
    f32 LENS_MAXSCALEBIAS; /* 0x140 */
    u8 unk_144[0x4];
} uEffect006;
typedef char uEffect006_size_check[sizeof(uEffect006) == 0x148 ? 1 : -1];

#endif
