#ifndef MH3U_ENGINE_NCOLLISION_CGEOMETRY_H
#define MH3U_ENGINE_NCOLLISION_CGEOMETRY_H

#include "engine/nCollision/cObjectBase.h"

/* nCollision::cGeometry: 0x30 bytes, parent nCollision::cObjectBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cGeometry {
    nCollision_cObjectBase base; /* 0x000 */
    u8 unk_008[0x4];
    u8 LocalAllocate; /* 0x00C */
    u8 unk_00D[0x23];
} nCollision_cGeometry;
typedef char nCollision_cGeometry_size_check[sizeof(nCollision_cGeometry) == 0x30 ? 1 : -1];

#endif
