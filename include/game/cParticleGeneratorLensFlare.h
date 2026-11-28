#ifndef MH3U_GAME_CPARTICLEGENERATORLENSFLARE_H
#define MH3U_GAME_CPARTICLEGENERATORLENSFLARE_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLensFlare: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLensFlare {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLensFlare;
typedef char cParticleGeneratorLensFlare_size_check[sizeof(cParticleGeneratorLensFlare) == 0x1C0 ? 1 : -1];

#endif
