#ifndef MH3U_GAME_CDYNAMICBVHCOLLISION_NODE_H
#define MH3U_GAME_CDYNAMICBVHCOLLISION_NODE_H

#include "engine/nCollision/cAllocaterIntermediate.h"

/* cDynamicBVHCollision::Node: 0x30 bytes, parent nCollision::cAllocaterIntermediate. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cDynamicBVHCollision_Node {
    nCollision_cAllocaterIntermediate base; /* 0x000 */
    void * mpParent; /* 0x004 */
    void * mpChild; /* 0x008 */
    u8 unk_00C[0x24];
} cDynamicBVHCollision_Node;
typedef char cDynamicBVHCollision_Node_size_check[sizeof(cDynamicBVHCollision_Node) == 0x30 ? 1 : -1];

#endif
