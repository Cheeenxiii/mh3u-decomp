#ifndef MH3U_GAME_RAICONDITIONTREE_STATENODE_H
#define MH3U_GAME_RAICONDITIONTREE_STATENODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::StateNode: 0x10 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_StateNode {
    rAIConditionTreeNode base; /* 0x000 */
    s32 mState; /* 0x00C */
} rAIConditionTree_StateNode;
typedef char rAIConditionTree_StateNode_size_check[sizeof(rAIConditionTree_StateNode) == 0x10 ? 1 : -1];

#endif
