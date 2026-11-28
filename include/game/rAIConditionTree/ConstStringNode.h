#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTSTRINGNODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTSTRINGNODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstStringNode: 0x10 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstStringNode {
    rAIConditionTreeNode base; /* 0x000 */
    char * mValue; /* 0x00C */
} rAIConditionTree_ConstStringNode;
typedef char rAIConditionTree_ConstStringNode_size_check[sizeof(rAIConditionTree_ConstStringNode) == 0x10 ? 1 : -1];

#endif
