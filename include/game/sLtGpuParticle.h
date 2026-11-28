#ifndef MH3U_GAME_SLTGPUPARTICLE_H
#define MH3U_GAME_SLTGPUPARTICLE_H

#include "game/cSystem.h"

/* sLtGpuParticle: 0x9F8 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sLtGpuParticle {
    cSystem base; /* 0x000 */
    f32 mAlphaClip; /* 0x014 */
    u8 unk_018[0x8C];
    u32 mContextCount; /* 0x0A4 */
    u32 mContextDrawNum; /* 0x0A8 */
    u8 mDrawParticle; /* 0x0AC */
    u8 unk_0AD[0x94B];
} sLtGpuParticle;
typedef char sLtGpuParticle_size_check[sizeof(sLtGpuParticle) == 0x9F8 ? 1 : -1];

#endif
