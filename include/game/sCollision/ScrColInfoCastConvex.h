#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOCASTCONVEX_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOCASTCONVEX_H

#include "game/sCollision/ScrColInfoFind.h"

/* sCollision::ScrColInfoCastConvex: 0x1E8 bytes, parent sCollision::ScrColInfoFind. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoCastConvex {
    sCollision_ScrColInfoFind base; /* 0x000 */
    u8 unk_1B0[0x38];
} sCollision_ScrColInfoCastConvex;
typedef char sCollision_ScrColInfoCastConvex_size_check[sizeof(sCollision_ScrColInfoCastConvex) == 0x1E8 ? 1 : -1];

#endif
