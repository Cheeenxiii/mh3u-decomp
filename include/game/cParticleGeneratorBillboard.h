#ifndef MH3U_GAME_CPARTICLEGENERATORBILLBOARD_H
#define MH3U_GAME_CPARTICLEGENERATORBILLBOARD_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorBillboard: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorBillboard {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorBillboard;
typedef char cParticleGeneratorBillboard_size_check[sizeof(cParticleGeneratorBillboard) == 0x1C0 ? 1 : -1];

#endif
