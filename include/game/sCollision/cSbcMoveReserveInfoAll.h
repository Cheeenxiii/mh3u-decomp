#ifndef MH3U_GAME_SCOLLISION_CSBCMOVERESERVEINFOALL_H
#define MH3U_GAME_SCOLLISION_CSBCMOVERESERVEINFOALL_H

#include "mt/MtObject.h"

/* sCollision::cSbcMoveReserveInfoAll: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcMoveReserveInfoAll {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4C];
} sCollision_cSbcMoveReserveInfoAll;
typedef char sCollision_cSbcMoveReserveInfoAll_size_check[sizeof(sCollision_cSbcMoveReserveInfoAll) == 0x50 ? 1 : -1];

#endif
