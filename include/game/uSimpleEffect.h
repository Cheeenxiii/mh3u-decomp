#ifndef MH3U_GAME_USIMPLEEFFECT_H
#define MH3U_GAME_USIMPLEEFFECT_H

#include "game/uBaseEffect.h"

/* uSimpleEffect: 0x1E0 bytes, parent uBaseEffect. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uSimpleEffect {
    uBaseEffect base; /* 0x000 */
    u8 unk_1A0[0x4];
    u32 mParticleNum; /* 0x1A4 */
    u32 mParticleCreateNum; /* 0x1A8 */
    u8 unk_1AC[0x24];
    u32 mParticleBuffSize; /* 0x1D0 */
    u8 unk_1D4[0xC];
} uSimpleEffect;
typedef char uSimpleEffect_size_check[sizeof(uSimpleEffect) == 0x1E0 ? 1 : -1];

#endif
