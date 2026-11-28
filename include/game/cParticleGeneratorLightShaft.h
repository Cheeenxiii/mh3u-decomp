#ifndef MH3U_GAME_CPARTICLEGENERATORLIGHTSHAFT_H
#define MH3U_GAME_CPARTICLEGENERATORLIGHTSHAFT_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLightShaft: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLightShaft {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLightShaft;
typedef char cParticleGeneratorLightShaft_size_check[sizeof(cParticleGeneratorLightShaft) == 0x1C0 ? 1 : -1];

#endif
