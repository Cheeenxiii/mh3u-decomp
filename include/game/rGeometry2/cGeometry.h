#ifndef MH3U_GAME_RGEOMETRY2_CGEOMETRY_H
#define MH3U_GAME_RGEOMETRY2_CGEOMETRY_H

#include "engine/nCollision/cGeometry.h"

/* rGeometry2::cGeometry: 0x50 bytes, parent nCollision::cGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGeometry2_cGeometry {
    nCollision_cGeometry base; /* 0x000 */
    u8 unk_030[0x4];
    u8 mAttachMode; /* 0x034 */
    u8 mJointNo0; /* 0x035 */
    u8 mJointNo1; /* 0x036 */
    u8 Scale; /* 0x037 */
    void * mpAddonObject; /* 0x038 */
    u8 unk_03C[0x14];
} rGeometry2_cGeometry;
typedef char rGeometry2_cGeometry_size_check[sizeof(rGeometry2_cGeometry) == 0x50 ? 1 : -1];

#endif
