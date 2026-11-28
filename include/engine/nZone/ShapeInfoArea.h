#ifndef MH3U_ENGINE_NZONE_SHAPEINFOAREA_H
#define MH3U_ENGINE_NZONE_SHAPEINFOAREA_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoArea: 0x68 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoArea {
    nZone_ShapeInfoBase base; /* 0x000 */
    u8 unk_008[0x48];
    MtVector3 mConcaveCrossPos; /* 0x050 */
    u32 mConcaveStatus; /* 0x060 */
    u8 mFlgConvex; /* 0x064 */
    u8 unk_065[0x3];
} nZone_ShapeInfoArea;
typedef char nZone_ShapeInfoArea_size_check[sizeof(nZone_ShapeInfoArea) == 0x68 ? 1 : -1];

#endif
