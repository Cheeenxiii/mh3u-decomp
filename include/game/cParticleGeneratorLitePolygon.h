#ifndef MH3U_GAME_CPARTICLEGENERATORLITEPOLYGON_H
#define MH3U_GAME_CPARTICLEGENERATORLITEPOLYGON_H

#include "game/cParticleGeneratorPolygon.h"

/* cParticleGeneratorLitePolygon: 0x1C0 bytes, parent cParticleGeneratorPolygon. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLitePolygon {
    cParticleGeneratorPolygon base; /* 0x000 */
} cParticleGeneratorLitePolygon;
typedef char cParticleGeneratorLitePolygon_size_check[sizeof(cParticleGeneratorLitePolygon) == 0x1C0 ? 1 : -1];

#endif
