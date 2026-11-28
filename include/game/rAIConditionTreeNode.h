#ifndef MH3U_GAME_RAICONDITIONTREENODE_H
#define MH3U_GAME_RAICONDITIONTREENODE_H

#include "game/cAIResource.h"

/* rAIConditionTreeNode: 0xC bytes, parent cAIResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTreeNode {
    cAIResource base; /* 0x000 */
    u8 unk_004[0x8];
} rAIConditionTreeNode;
typedef char rAIConditionTreeNode_size_check[sizeof(rAIConditionTreeNode) == 0xC ? 1 : -1];

#endif
