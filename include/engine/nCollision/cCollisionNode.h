#ifndef MH3U_ENGINE_NCOLLISION_CCOLLISIONNODE_H
#define MH3U_ENGINE_NCOLLISION_CCOLLISIONNODE_H

#include "engine/nCollision/cObjectBase.h"

/* nCollision::cCollisionNode: 0x50 bytes, parent nCollision::cObjectBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cCollisionNode {
    nCollision_cObjectBase base; /* 0x000 */
    u8 unk_008[0x48];
} nCollision_cCollisionNode;
typedef char nCollision_cCollisionNode_size_check[sizeof(nCollision_cCollisionNode) == 0x50 ? 1 : -1];

#endif
