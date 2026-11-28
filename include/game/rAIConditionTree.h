#ifndef MH3U_GAME_RAICONDITIONTREE_H
#define MH3U_GAME_RAICONDITIONTREE_H

#include "game/cResource.h"

/* rAIConditionTree: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rAIConditionTree;
typedef char rAIConditionTree_size_check[sizeof(rAIConditionTree) == 0x68 ? 1 : -1];

#endif
