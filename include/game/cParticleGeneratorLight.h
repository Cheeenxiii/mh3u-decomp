#ifndef MH3U_GAME_CPARTICLEGENERATORLIGHT_H
#define MH3U_GAME_CPARTICLEGENERATORLIGHT_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLight: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLight {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLight;
typedef char cParticleGeneratorLight_size_check[sizeof(cParticleGeneratorLight) == 0x1C0 ? 1 : -1];

#endif
