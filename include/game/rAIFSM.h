#ifndef MH3U_GAME_RAIFSM_H
#define MH3U_GAME_RAIFSM_H

#include "game/cResource.h"

/* rAIFSM: 0x70 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIFSM {
    cResource base; /* 0x000 */
    char * mOwnerObjectName; /* 0x060 */
    void * mpRootCluster; /* 0x064 */
    void * mpConditionTree; /* 0x068 */
    u32 mFSMAttribute; /* 0x06C */
} rAIFSM;
typedef char rAIFSM_size_check[sizeof(rAIFSM) == 0x70 ? 1 : -1];

#endif
