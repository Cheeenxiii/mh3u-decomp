#ifndef MH3U_GAME_RAICONDITIONTREE_TREEINFO_H
#define MH3U_GAME_RAICONDITIONTREE_TREEINFO_H

#include "mt/MtObject.h"

/* rAIConditionTree::TreeInfo: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rAIConditionTree_TreeInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
    void * mpRootNode; /* 0x010 */
} rAIConditionTree_TreeInfo;
typedef char rAIConditionTree_TreeInfo_size_check[sizeof(rAIConditionTree_TreeInfo) == 0x14 ? 1 : -1];

#endif
