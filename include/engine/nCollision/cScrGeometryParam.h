#ifndef MH3U_ENGINE_NCOLLISION_CSCRGEOMETRYPARAM_H
#define MH3U_ENGINE_NCOLLISION_CSCRGEOMETRYPARAM_H

#include "mt/MtObject.h"

/* nCollision::cScrGeometryParam: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cScrGeometryParam {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    u32 field_008; /* 0x008 */
    u32 field_00C; /* 0x00C */
    u32 field_010; /* 0x010 */
    u32 field_014; /* 0x014 */
    u32 field_018; /* 0x018 */
    u8 unk_01C[0xC];
} nCollision_cScrGeometryParam;
typedef char nCollision_cScrGeometryParam_size_check[sizeof(nCollision_cScrGeometryParam) == 0x28 ? 1 : -1];

#endif
