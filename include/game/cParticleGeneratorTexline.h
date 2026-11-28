#ifndef MH3U_GAME_CPARTICLEGENERATORTEXLINE_H
#define MH3U_GAME_CPARTICLEGENERATORTEXLINE_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorTexline: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorTexline {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorTexline;
typedef char cParticleGeneratorTexline_size_check[sizeof(cParticleGeneratorTexline) == 0x1C0 ? 1 : -1];

#endif
