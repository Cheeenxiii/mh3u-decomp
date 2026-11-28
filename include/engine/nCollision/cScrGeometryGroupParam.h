#ifndef MH3U_ENGINE_NCOLLISION_CSCRGEOMETRYGROUPPARAM_H
#define MH3U_ENGINE_NCOLLISION_CSCRGEOMETRYGROUPPARAM_H

#include "mt/MtObject.h"

/* nCollision::cScrGeometryGroupParam: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cScrGeometryGroupParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 field_008; /* 0x008 */
    u8 unk_00C[0x8];
} nCollision_cScrGeometryGroupParam;
typedef char nCollision_cScrGeometryGroupParam_size_check[sizeof(nCollision_cScrGeometryGroupParam) == 0x14 ? 1 : -1];

#endif
