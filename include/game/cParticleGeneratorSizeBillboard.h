#ifndef MH3U_GAME_CPARTICLEGENERATORSIZEBILLBOARD_H
#define MH3U_GAME_CPARTICLEGENERATORSIZEBILLBOARD_H

#include "game/cParticleGeneratorBillboard.h"

/* cParticleGeneratorSizeBillboard: 0x1C0 bytes, parent cParticleGeneratorBillboard. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorSizeBillboard {
    cParticleGeneratorBillboard base; /* 0x000 */
} cParticleGeneratorSizeBillboard;
typedef char cParticleGeneratorSizeBillboard_size_check[sizeof(cParticleGeneratorSizeBillboard) == 0x1C0 ? 1 : -1];

#endif
