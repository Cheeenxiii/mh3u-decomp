#ifndef MH3U_GAME_CPARTICLEGENERATORLITEPOLYLINE_H
#define MH3U_GAME_CPARTICLEGENERATORLITEPOLYLINE_H

#include "game/cParticleGeneratorPolyline.h"

/* cParticleGeneratorLitePolyline: 0x1C0 bytes, parent cParticleGeneratorPolyline. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLitePolyline {
    cParticleGeneratorPolyline base; /* 0x000 */
} cParticleGeneratorLitePolyline;
typedef char cParticleGeneratorLitePolyline_size_check[sizeof(cParticleGeneratorLitePolyline) == 0x1C0 ? 1 : -1];

#endif
