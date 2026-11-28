#ifndef MH3U_GAME_SCOLLISION_CSBCSKINMESH_CREGISTERINFO_H
#define MH3U_GAME_SCOLLISION_CSBCSKINMESH_CREGISTERINFO_H

#include "mt/MtObject.h"

/* sCollision::cSbcSkinMesh::cRegisterInfo: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcSkinMesh_cRegisterInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} sCollision_cSbcSkinMesh_cRegisterInfo;
typedef char sCollision_cSbcSkinMesh_cRegisterInfo_size_check[sizeof(sCollision_cSbcSkinMesh_cRegisterInfo) == 0x10 ? 1 : -1];

#endif
