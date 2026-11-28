#ifndef MH3U_ENGINE_NZONE_SHAPEINFOSPHERE_H
#define MH3U_ENGINE_NZONE_SHAPEINFOSPHERE_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoSphere: 0x18 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoSphere {
    nZone_ShapeInfoBase base; /* 0x000 */
    u8 unk_008[0x10];
} nZone_ShapeInfoSphere;
typedef char nZone_ShapeInfoSphere_size_check[sizeof(nZone_ShapeInfoSphere) == 0x18 ? 1 : -1];

#endif
