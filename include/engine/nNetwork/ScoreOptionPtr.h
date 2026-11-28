#ifndef MH3U_ENGINE_NNETWORK_SCOREOPTIONPTR_H
#define MH3U_ENGINE_NNETWORK_SCOREOPTIONPTR_H

#include "mt/MtObject.h"

/* nNetwork::ScoreOptionPtr: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ScoreOptionPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} nNetwork_ScoreOptionPtr;
typedef char nNetwork_ScoreOptionPtr_size_check[sizeof(nNetwork_ScoreOptionPtr) == 0x8 ? 1 : -1];

#endif
