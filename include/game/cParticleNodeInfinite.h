#ifndef MH3U_GAME_CPARTICLENODEINFINITE_H
#define MH3U_GAME_CPARTICLENODEINFINITE_H

#include "game/cParticleNode.h"

/* cParticleNodeInfinite: 0x248 bytes, parent cParticleNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cParticleNodeInfinite {
    cParticleNode base; /* 0x000 */
} cParticleNodeInfinite;
typedef char cParticleNodeInfinite_size_check[sizeof(cParticleNodeInfinite) == 0x248 ? 1 : -1];

#endif
