#ifndef MH3U_ENGINE_NCOLLISION_CGEOMETRYJOINT_H
#define MH3U_ENGINE_NCOLLISION_CGEOMETRYJOINT_H

#include "engine/nCollision/cGeometry.h"

/* nCollision::cGeometryJoint: 0x70 bytes, parent nCollision::cGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cGeometryJoint {
    nCollision_cGeometry base; /* 0x000 */
    u8 unk_030[0x8];
    u32 mJointNo; /* 0x038 */
    u8 unk_03C[0x8];
    u32 Free0; /* 0x044 */
    u32 Free1; /* 0x048 */
    u32 Free2; /* 0x04C */
    u32 Free3; /* 0x050 */
    void * mpFreeObject; /* 0x054 */
    u8 unk_058[0x14];
    u32 ID_; /* 0x06C */
} nCollision_cGeometryJoint;
typedef char nCollision_cGeometryJoint_size_check[sizeof(nCollision_cGeometryJoint) == 0x70 ? 1 : -1];

#endif
