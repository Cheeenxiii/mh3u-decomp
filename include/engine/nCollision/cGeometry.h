#ifndef MH3U_ENGINE_NCOLLISION_CGEOMETRY_H
#define MH3U_ENGINE_NCOLLISION_CGEOMETRY_H

#include "engine/nCollision/cObjectBase.h"

/* nCollision::cGeometry: 0x30 bytes, parent nCollision::cObjectBase. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct nCollision_cGeometry {
    nCollision_cObjectBase base; /* 0x000 */
    void *field_008; /* 0x008 n=16 */
    u8 LocalAllocate; /* 0x00C */
    u8 unk_00D[0x3];
    f32 field_010; /* 0x010 n=1 addr-taken */
    f32 field_014; /* 0x014 n=1 */
    f32 field_018; /* 0x018 n=1 */
    u8 unk_01C[0x4];
    f32 field_020; /* 0x020 n=1 */
    f32 field_024; /* 0x024 n=1 */
    f32 field_028; /* 0x028 n=1 */
    u8 unk_02C[0x4];
} nCollision_cGeometry;
typedef char nCollision_cGeometry_size_check[sizeof(nCollision_cGeometry) == 0x30 ? 1 : -1];

#endif
