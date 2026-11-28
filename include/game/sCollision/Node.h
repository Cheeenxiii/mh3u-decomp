#ifndef MH3U_GAME_SCOLLISION_NODE_H
#define MH3U_GAME_SCOLLISION_NODE_H

#include "engine/nCollision/cCollisionNodeObject.h"

/* sCollision::Node: 0x90 bytes, parent nCollision::cCollisionNodeObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Node {
    nCollision_cCollisionNodeObject base; /* 0x000 */
    u8 unk_088[0x8];
} sCollision_Node;
typedef char sCollision_Node_size_check[sizeof(sCollision_Node) == 0x90 ? 1 : -1];

#endif
