#ifndef MH3U_GAME_RGRASS_CCLUSTER_H
#define MH3U_GAME_RGRASS_CCLUSTER_H

#include "mt/MtObject.h"

/* rGrass::cCluster: 0x140 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass_cCluster {
    MtObject base; /* 0x000 */
    u32 mIndexCount; /* 0x004 */
    u32 mVertexCount; /* 0x008 */
    s32 mVertexBase; /* 0x00C */
    u8 unk_010[0x8];
    MtVector4 mDequantizationCoordScale; /* 0x018 */
    MtVector4 mDequantizationCoordOffset; /* 0x028 */
    u8 unk_038[0x108];
} rGrass_cCluster;
typedef char rGrass_cCluster_size_check[sizeof(rGrass_cCluster) == 0x140 ? 1 : -1];

#endif
