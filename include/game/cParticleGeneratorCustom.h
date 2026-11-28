#ifndef MH3U_GAME_CPARTICLEGENERATORCUSTOM_H
#define MH3U_GAME_CPARTICLEGENERATORCUSTOM_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorCustom: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorCustom {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorCustom;
typedef char cParticleGeneratorCustom_size_check[sizeof(cParticleGeneratorCustom) == 0x1C0 ? 1 : -1];

#endif
