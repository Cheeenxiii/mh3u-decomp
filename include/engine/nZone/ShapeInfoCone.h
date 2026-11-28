#ifndef MH3U_ENGINE_NZONE_SHAPEINFOCONE_H
#define MH3U_ENGINE_NZONE_SHAPEINFOCONE_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoCone: 0x28 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoCone {
    nZone_ShapeInfoBase base; /* 0x000 */
    u8 unk_008[0x4];
    f32 mTopRadius; /* 0x00C */
    MtVector3 mPos; /* 0x010 */
    f32 mBottomRadius; /* 0x020 */
    u8 unk_024[0x4];
} nZone_ShapeInfoCone;
typedef char nZone_ShapeInfoCone_size_check[sizeof(nZone_ShapeInfoCone) == 0x28 ? 1 : -1];

#endif
