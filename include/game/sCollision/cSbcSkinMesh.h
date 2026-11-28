#ifndef MH3U_GAME_SCOLLISION_CSBCSKINMESH_H
#define MH3U_GAME_SCOLLISION_CSBCSKINMESH_H

#include "mt/MtObject.h"

/* sCollision::cSbcSkinMesh: 0xA0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcSkinMesh {
    MtObject base; /* 0x000 */
    u8 unk_004[0x9C];
} sCollision_cSbcSkinMesh;
typedef char sCollision_cSbcSkinMesh_size_check[sizeof(sCollision_cSbcSkinMesh) == 0xA0 ? 1 : -1];

#endif
