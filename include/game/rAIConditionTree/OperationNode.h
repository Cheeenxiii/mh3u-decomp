#ifndef MH3U_GAME_RAICONDITIONTREE_OPERATIONNODE_H
#define MH3U_GAME_RAICONDITIONTREE_OPERATIONNODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::OperationNode: 0x10 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_OperationNode {
    rAIConditionTreeNode base; /* 0x000 */
    u32 mOperator; /* 0x00C */
} rAIConditionTree_OperationNode;
typedef char rAIConditionTree_OperationNode_size_check[sizeof(rAIConditionTree_OperationNode) == 0x10 ? 1 : -1];

#endif
