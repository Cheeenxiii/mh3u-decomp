#ifndef MH3U_GAME_CPARTICLEGENERATOR_H
#define MH3U_GAME_CPARTICLEGENERATOR_H

#include "game/cParticleManager.h"

/* cParticleGenerator: 0x1C0 bytes, parent cParticleManager. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGenerator {
    cParticleManager base; /* 0x000 */
    u8 unk_0A8[0x118];
} cParticleGenerator;
typedef char cParticleGenerator_size_check[sizeof(cParticleGenerator) == 0x1C0 ? 1 : -1];

#endif
