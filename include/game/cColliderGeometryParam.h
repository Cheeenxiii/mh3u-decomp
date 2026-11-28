#ifndef MH3U_GAME_CCOLLIDERGEOMETRYPARAM_H
#define MH3U_GAME_CCOLLIDERGEOMETRYPARAM_H

#include "engine/nCollision/cAllocaterIntermediate.h"

/* cColliderGeometryParam: 0x8 bytes, parent nCollision::cAllocaterIntermediate. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cColliderGeometryParam {
    nCollision_cAllocaterIntermediate base; /* 0x000 */
    u32 Attribute; /* 0x004 */
} cColliderGeometryParam;
typedef char cColliderGeometryParam_size_check[sizeof(cColliderGeometryParam) == 0x8 ? 1 : -1];

#endif
