#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTF32NODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTF32NODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstF32Node: 0x10 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstF32Node {
    rAIConditionTreeNode base; /* 0x000 */
    f32 mValue; /* 0x00C */
} rAIConditionTree_ConstF32Node;
typedef char rAIConditionTree_ConstF32Node_size_check[sizeof(rAIConditionTree_ConstF32Node) == 0x10 ? 1 : -1];

#endif
