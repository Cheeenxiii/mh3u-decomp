#ifndef MH3U_ENGINE_NZONE_SHAPEINFOGLOBAL_H
#define MH3U_ENGINE_NZONE_SHAPEINFOGLOBAL_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoGlobal: 0x8 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoGlobal {
    nZone_ShapeInfoBase base; /* 0x000 */
} nZone_ShapeInfoGlobal;
typedef char nZone_ShapeInfoGlobal_size_check[sizeof(nZone_ShapeInfoGlobal) == 0x8 ? 1 : -1];

#endif
