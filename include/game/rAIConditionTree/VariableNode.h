#ifndef MH3U_GAME_RAICONDITIONTREE_VARIABLENODE_H
#define MH3U_GAME_RAICONDITIONTREE_VARIABLENODE_H

#include "game/rAIConditionTreeNode.h"

/* rAIConditionTree::VariableNode: 0x48 bytes, parent rAIConditionTreeNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_VariableNode {
    rAIConditionTreeNode base; /* 0x000 */
    u8 unk_00C[0x10];
    u8 mIsBitNo; /* 0x01C */
    u8 mIsArray; /* 0x01D */
    u8 mIsDynamicIndex; /* 0x01E */
    u8 unk_01F[0x1];
    u32 mIndex; /* 0x020 */
    u8 unk_024[0x10];
    u8 mUseEnumIndex; /* 0x034 */
    u8 unk_035[0x13];
} rAIConditionTree_VariableNode;
typedef char rAIConditionTree_VariableNode_size_check[sizeof(rAIConditionTree_VariableNode) == 0x48 ? 1 : -1];

#endif
