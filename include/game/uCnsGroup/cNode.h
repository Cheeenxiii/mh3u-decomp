#ifndef MH3U_GAME_UCNSGROUP_CNODE_H
#define MH3U_GAME_UCNSGROUP_CNODE_H

#include "mt/MtObject.h"

/* uCnsGroup::cNode: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsGroup_cNode {
    MtObject base; /* 0x000 */
    u32 mJointNo; /* 0x004 */
} uCnsGroup_cNode;
typedef char uCnsGroup_cNode_size_check[sizeof(uCnsGroup_cNode) == 0x8 ? 1 : -1];

#endif
