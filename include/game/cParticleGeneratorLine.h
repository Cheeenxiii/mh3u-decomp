#ifndef MH3U_GAME_CPARTICLEGENERATORLINE_H
#define MH3U_GAME_CPARTICLEGENERATORLINE_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLine: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLine {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLine;
typedef char cParticleGeneratorLine_size_check[sizeof(cParticleGeneratorLine) == 0x1C0 ? 1 : -1];

#endif
