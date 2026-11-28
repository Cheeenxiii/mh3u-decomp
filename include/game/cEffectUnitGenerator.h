#ifndef MH3U_GAME_CEFFECTUNITGENERATOR_H
#define MH3U_GAME_CEFFECTUNITGENERATOR_H

#include "game/cParticleGenerator.h"

/* cEffectUnitGenerator: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cEffectUnitGenerator {
    cParticleGenerator base; /* 0x000 */
} cEffectUnitGenerator;
typedef char cEffectUnitGenerator_size_check[sizeof(cEffectUnitGenerator) == 0x1C0 ? 1 : -1];

#endif
