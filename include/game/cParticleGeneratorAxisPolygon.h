#ifndef MH3U_GAME_CPARTICLEGENERATORAXISPOLYGON_H
#define MH3U_GAME_CPARTICLEGENERATORAXISPOLYGON_H

#include "game/cParticleGeneratorPolygon.h"

/* cParticleGeneratorAxisPolygon: 0x1C0 bytes, parent cParticleGeneratorPolygon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorAxisPolygon {
    cParticleGeneratorPolygon base; /* 0x000 */
} cParticleGeneratorAxisPolygon;
typedef char cParticleGeneratorAxisPolygon_size_check[sizeof(cParticleGeneratorAxisPolygon) == 0x1C0 ? 1 : -1];

#endif
