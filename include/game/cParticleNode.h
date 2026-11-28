#ifndef MH3U_GAME_CPARTICLENODE_H
#define MH3U_GAME_CPARTICLENODE_H

#include "game/cParticleManager.h"

/* cParticleNode: 0x248 bytes, parent cParticleManager. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleNode {
    cParticleManager base; /* 0x000 */
    u8 unk_0A8[0x1A0];
} cParticleNode;
typedef char cParticleNode_size_check[sizeof(cParticleNode) == 0x248 ? 1 : -1];

#endif
