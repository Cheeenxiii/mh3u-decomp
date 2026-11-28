#ifndef MH3U_GAME_CAIFSMCLUSTER_H
#define MH3U_GAME_CAIFSMCLUSTER_H

#include "game/cAIResource.h"

/* cAIFSMCluster: 0x18 bytes, parent cAIResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cAIFSMCluster {
    cAIResource base; /* 0x000 */
    u32 mId; /* 0x004 */
    u32 mOwnerNodeUniqueId; /* 0x008 */
    u32 mInitialStateId; /* 0x00C */
    u8 unk_010[0x8];
} cAIFSMCluster;
typedef char cAIFSMCluster_size_check[sizeof(cAIFSMCluster) == 0x18 ? 1 : -1];

#endif
