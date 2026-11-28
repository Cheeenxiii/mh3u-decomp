#ifndef MH3U_GAME_CPARTICLEGENERATORPOLYGONSTRIP_H
#define MH3U_GAME_CPARTICLEGENERATORPOLYGONSTRIP_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorPolygonStrip: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorPolygonStrip {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorPolygonStrip;
typedef char cParticleGeneratorPolygonStrip_size_check[sizeof(cParticleGeneratorPolygonStrip) == 0x1C0 ? 1 : -1];

#endif
