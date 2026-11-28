#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTS64NODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTS64NODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstS64Node: 0x20 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstS64Node {
    rAIConditionTreeNode base; /* 0x000 */
    u8 unk_00C[0xC];
    u8 mIsBitNo; /* 0x018 */
    u8 unk_019[0x7];
} rAIConditionTree_ConstS64Node;
typedef char rAIConditionTree_ConstS64Node_size_check[sizeof(rAIConditionTree_ConstS64Node) == 0x20 ? 1 : -1];

#endif
