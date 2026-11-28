#ifndef MH3U_MT_MTGEOMRAYY_H
#define MH3U_MT_MTGEOMRAYY_H

#include "mt/MtGeometry.h"

/* MtGeomRayY: 0x18 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomRayY {
    MtGeometry base; /* 0x000 */
    u8 unk_008[0xC];
    f32 dir; /* 0x014 */
} MtGeomRayY;
typedef char MtGeomRayY_size_check[sizeof(MtGeomRayY) == 0x18 ? 1 : -1];

#endif
