#ifndef MH3U_GAME_RAICONDITIONTREE_CONSTENUMNODE_H
#define MH3U_GAME_RAICONDITIONTREE_CONSTENUMNODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::ConstEnumNode: 0x20 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_ConstEnumNode {
    rAIConditionTreeNode base; /* 0x000 */
    u8 unk_00C[0x10];
    u8 mIsBitNo; /* 0x01C */
    u8 unk_01D[0x3];
} rAIConditionTree_ConstEnumNode;
typedef char rAIConditionTree_ConstEnumNode_size_check[sizeof(rAIConditionTree_ConstEnumNode) == 0x20 ? 1 : -1];

#endif
