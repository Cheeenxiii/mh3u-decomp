#ifndef MH3U_GAME_CPARTICLEGENERATORPOLYGON_H
#define MH3U_GAME_CPARTICLEGENERATORPOLYGON_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorPolygon: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorPolygon {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorPolygon;
typedef char cParticleGeneratorPolygon_size_check[sizeof(cParticleGeneratorPolygon) == 0x1C0 ? 1 : -1];

#endif
