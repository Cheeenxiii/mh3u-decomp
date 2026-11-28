#ifndef MH3U_GAME_UMODEL_JOINTDAGNODE_H
#define MH3U_GAME_UMODEL_JOINTDAGNODE_H

#include "mt/MtObject.h"

/* uModel::JointDAGNode: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uModel_JointDAGNode {
    MtObject base; /* 0x000 */
    u8 unk_004[0x20];
} uModel_JointDAGNode;
typedef char uModel_JointDAGNode_size_check[sizeof(uModel_JointDAGNode) == 0x24 ? 1 : -1];

#endif
