#ifndef MH3U_GAME_CPARTICLEGENERATORLITEBILLBOARD_H
#define MH3U_GAME_CPARTICLEGENERATORLITEBILLBOARD_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLiteBillboard: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorLiteBillboard {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLiteBillboard;
typedef char cParticleGeneratorLiteBillboard_size_check[sizeof(cParticleGeneratorLiteBillboard) == 0x1C0 ? 1 : -1];

#endif
