#ifndef MH3U_MT_MTGEOMPLANEXZ_H
#define MH3U_MT_MTGEOMPLANEXZ_H

#include "mt/MtGeometry.h"

/* MtGeomPlaneXZ: 0x10 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomPlaneXZ {
    MtGeometry base; /* 0x000 */
    u8 unk_008[0x8];
} MtGeomPlaneXZ;
typedef char MtGeomPlaneXZ_size_check[sizeof(MtGeomPlaneXZ) == 0x10 ? 1 : -1];

#endif
