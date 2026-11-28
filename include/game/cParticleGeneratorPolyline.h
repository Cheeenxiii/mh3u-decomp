#ifndef MH3U_GAME_CPARTICLEGENERATORPOLYLINE_H
#define MH3U_GAME_CPARTICLEGENERATORPOLYLINE_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorPolyline: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorPolyline {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorPolyline;
typedef char cParticleGeneratorPolyline_size_check[sizeof(cParticleGeneratorPolyline) == 0x1C0 ? 1 : -1];

#endif
