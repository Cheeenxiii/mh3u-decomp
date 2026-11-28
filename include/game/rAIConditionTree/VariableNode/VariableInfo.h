#ifndef MH3U_GAME_RAICONDITIONTREE_VARIABLENODE_VARIABLEINFO_H
#define MH3U_GAME_RAICONDITIONTREE_VARIABLENODE_VARIABLEINFO_H

#include "mt/MtObject.h"

/* rAIConditionTree::VariableNode::VariableInfo: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_VariableNode_VariableInfo {
    MtObject base; /* 0x000 */
    char * mPropertyName; /* 0x004 */
    char * mOwnerName; /* 0x008 */
    u8 mIsSingletonOwner; /* 0x00C */
    u8 unk_00D[0x3];
} rAIConditionTree_VariableNode_VariableInfo;
typedef char rAIConditionTree_VariableNode_VariableInfo_size_check[sizeof(rAIConditionTree_VariableNode_VariableInfo) == 0x10 ? 1 : -1];

#endif
