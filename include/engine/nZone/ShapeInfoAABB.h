#ifndef MH3U_ENGINE_NZONE_SHAPEINFOAABB_H
#define MH3U_ENGINE_NZONE_SHAPEINFOAABB_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoAABB: 0x28 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoAABB {
    nZone_ShapeInfoBase base; /* 0x000 */
    u8 unk_008[0x20];
} nZone_ShapeInfoAABB;
typedef char nZone_ShapeInfoAABB_size_check[sizeof(nZone_ShapeInfoAABB) == 0x28 ? 1 : -1];

#endif
