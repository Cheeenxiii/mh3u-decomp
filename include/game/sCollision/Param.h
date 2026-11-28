#ifndef MH3U_GAME_SCOLLISION_PARAM_H
#define MH3U_GAME_SCOLLISION_PARAM_H

#include "mt/MtObject.h"

/* sCollision::Param: 0xC8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Param {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC4];
} sCollision_Param;
typedef char sCollision_Param_size_check[sizeof(sCollision_Param) == 0xC8 ? 1 : -1];

#endif
