#ifndef MH3U_GAME_SCOLLISION_CSBCMOVERESETRESERVEINFOALL_H
#define MH3U_GAME_SCOLLISION_CSBCMOVERESETRESERVEINFOALL_H

#include "mt/MtObject.h"

/* sCollision::cSbcMoveResetReserveInfoAll: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcMoveResetReserveInfoAll {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} sCollision_cSbcMoveResetReserveInfoAll;
typedef char sCollision_cSbcMoveResetReserveInfoAll_size_check[sizeof(sCollision_cSbcMoveResetReserveInfoAll) == 0x8 ? 1 : -1];

#endif
