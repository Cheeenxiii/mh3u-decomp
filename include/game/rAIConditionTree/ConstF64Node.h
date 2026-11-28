#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTF64NODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTF64NODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstF64Node: 0x18 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstF64Node {
    rAIConditionTreeNode base; /* 0x000 */
    u8 unk_00C[0xC];
} rAIConditionTree_ConstF64Node;
typedef char rAIConditionTree_ConstF64Node_size_check[sizeof(rAIConditionTree_ConstF64Node) == 0x18 ? 1 : -1];

#endif
