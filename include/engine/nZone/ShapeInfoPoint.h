#ifndef MH3U_ENGINE_NZONE_SHAPEINFOPOINT_H
#define MH3U_ENGINE_NZONE_SHAPEINFOPOINT_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoPoint: 0x18 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoPoint {
    nZone_ShapeInfoBase base; /* 0x000 */
    MtVector3 mPos; /* 0x008 */
} nZone_ShapeInfoPoint;
typedef char nZone_ShapeInfoPoint_size_check[sizeof(nZone_ShapeInfoPoint) == 0x18 ? 1 : -1];

#endif
