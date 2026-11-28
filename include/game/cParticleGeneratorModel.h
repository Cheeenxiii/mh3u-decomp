#ifndef MH3U_GAME_CPARTICLEGENERATORMODEL_H
#define MH3U_GAME_CPARTICLEGENERATORMODEL_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorModel: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleGeneratorModel {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorModel;
typedef char cParticleGeneratorModel_size_check[sizeof(cParticleGeneratorModel) == 0x1C0 ? 1 : -1];

#endif
