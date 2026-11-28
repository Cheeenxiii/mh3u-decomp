#ifndef MH3U_GAME_CPARTICLEGENERATORPRIMMODEL_H
#define MH3U_GAME_CPARTICLEGENERATORPRIMMODEL_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorPrimModel: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorPrimModel {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorPrimModel;
typedef char cParticleGeneratorPrimModel_size_check[sizeof(cParticleGeneratorPrimModel) == 0x1C0 ? 1 : -1];

#endif
