#ifndef MH3U_ENGINE_NZONE_SHAPEINFOCYLINDER_H
#define MH3U_ENGINE_NZONE_SHAPEINFOCYLINDER_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoCylinder: 0x30 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoCylinder {
    nZone_ShapeInfoBase base; /* 0x000 */
    MtVector3 Position0; /* 0x008 */
    MtVector3 Position1; /* 0x018 */
    f32 Radius; /* 0x028 */
    u8 unk_02C[0x4];
} nZone_ShapeInfoCylinder;
typedef char nZone_ShapeInfoCylinder_size_check[sizeof(nZone_ShapeInfoCylinder) == 0x30 ? 1 : -1];

#endif
