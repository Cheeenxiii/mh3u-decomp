#ifndef MH3U_ENGINE_NZONE_SHAPEINFOOBB_H
#define MH3U_ENGINE_NZONE_SHAPEINFOOBB_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoOBB: 0x68 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoOBB {
    nZone_ShapeInfoBase base; /* 0x000 */
    MtMatrix44 mOBB_coord; /* 0x008 */
    MtVector3 mOBB_extent; /* 0x048 */
    f32 mDecayY; /* 0x058 */
    f32 mDecayZ; /* 0x05C */
    u8 mIsEnableExtendedDecay; /* 0x060 */
    u8 unk_061[0x7];
} nZone_ShapeInfoOBB;
typedef char nZone_ShapeInfoOBB_size_check[sizeof(nZone_ShapeInfoOBB) == 0x68 ? 1 : -1];

#endif
