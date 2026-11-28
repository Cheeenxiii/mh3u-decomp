#ifndef MH3U_GAME_SCOLLISION_SBCOBJECT_CREGISTERINFO_H
#define MH3U_GAME_SCOLLISION_SBCOBJECT_CREGISTERINFO_H

#include "mt/MtObject.h"

/* sCollision::SbcObject::cRegisterInfo: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_SbcObject_cRegisterInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} sCollision_SbcObject_cRegisterInfo;
typedef char sCollision_SbcObject_cRegisterInfo_size_check[sizeof(sCollision_SbcObject_cRegisterInfo) == 0x18 ? 1 : -1];

#endif
