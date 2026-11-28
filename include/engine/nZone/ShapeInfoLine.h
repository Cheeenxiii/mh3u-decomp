#ifndef MH3U_ENGINE_NZONE_SHAPEINFOLINE_H
#define MH3U_ENGINE_NZONE_SHAPEINFOLINE_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoLine: 0x28 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoLine {
    nZone_ShapeInfoBase base; /* 0x000 */
    MtVector3 Position0; /* 0x008 */
    MtVector3 Position1; /* 0x018 */
} nZone_ShapeInfoLine;
typedef char nZone_ShapeInfoLine_size_check[sizeof(nZone_ShapeInfoLine) == 0x28 ? 1 : -1];

#endif
