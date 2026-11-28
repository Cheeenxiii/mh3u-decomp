#ifndef MH3U_GAME_CPARTICLEGENERATORHIT_H
#define MH3U_GAME_CPARTICLEGENERATORHIT_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorHit: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorHit {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorHit;
typedef char cParticleGeneratorHit_size_check[sizeof(cParticleGeneratorHit) == 0x1C0 ? 1 : -1];

#endif
