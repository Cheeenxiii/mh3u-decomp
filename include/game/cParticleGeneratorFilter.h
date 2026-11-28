#ifndef MH3U_GAME_CPARTICLEGENERATORFILTER_H
#define MH3U_GAME_CPARTICLEGENERATORFILTER_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorFilter: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorFilter {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorFilter;
typedef char cParticleGeneratorFilter_size_check[sizeof(cParticleGeneratorFilter) == 0x1C0 ? 1 : -1];

#endif
