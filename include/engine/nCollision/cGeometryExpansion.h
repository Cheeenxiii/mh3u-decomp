#ifndef MH3U_ENGINE_NCOLLISION_CGEOMETRYEXPANSION_H
#define MH3U_ENGINE_NCOLLISION_CGEOMETRYEXPANSION_H

#include "engine/nCollision/cGeometry.h"

/* nCollision::cGeometryExpansion: 0x40 bytes, parent nCollision::cGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cGeometryExpansion {
    nCollision_cGeometry base; /* 0x000 */
    u32 Attribute; /* 0x030 */
    u32 UserID; /* 0x034 */
    void * mpUserPtr; /* 0x038 */
    u8 AutoDelete; /* 0x03C */
    u8 unk_03D[0x3];
} nCollision_cGeometryExpansion;
typedef char nCollision_cGeometryExpansion_size_check[sizeof(nCollision_cGeometryExpansion) == 0x40 ? 1 : -1];

#endif
