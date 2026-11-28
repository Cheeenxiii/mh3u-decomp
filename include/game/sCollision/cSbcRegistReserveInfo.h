#ifndef MH3U_GAME_SCOLLISION_CSBCREGISTRESERVEINFO_H
#define MH3U_GAME_SCOLLISION_CSBCREGISTRESERVEINFO_H

#include "mt/MtObject.h"

/* sCollision::cSbcRegistReserveInfo: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcRegistReserveInfo {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
} sCollision_cSbcRegistReserveInfo;
typedef char sCollision_cSbcRegistReserveInfo_size_check[sizeof(sCollision_cSbcRegistReserveInfo) == 0x14 ? 1 : -1];

#endif
