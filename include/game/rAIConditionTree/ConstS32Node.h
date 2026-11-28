#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTS32NODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTS32NODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstS32Node: 0x14 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstS32Node {
    rAIConditionTreeNode base; /* 0x000 */
    s32 mValue; /* 0x00C */
    u8 mIsBitNo; /* 0x010 */
    u8 unk_011[0x3];
} rAIConditionTree_ConstS32Node;
typedef char rAIConditionTree_ConstS32Node_size_check[sizeof(rAIConditionTree_ConstS32Node) == 0x14 ? 1 : -1];

#endif
