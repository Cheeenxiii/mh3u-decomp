#ifndef MH3U_GAME_CPARTICLEMANAGER_H
#define MH3U_GAME_CPARTICLEMANAGER_H

#include "mt/MtObject.h"

/* cParticleManager: 0xA8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleManager {
    MtObject base; /* 0x000 */
    u8 unk_004[0xA4];
} cParticleManager;
typedef char cParticleManager_size_check[sizeof(cParticleManager) == 0xA8 ? 1 : -1];

#endif
