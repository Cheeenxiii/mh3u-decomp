#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOGETAREAPOLY_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOGETAREAPOLY_H

#include "game/sCollision/ScrColInfoBasic.h"

/* sCollision::ScrColInfoGetAreaPoly: 0x1F8 bytes, parent sCollision::ScrColInfoBasic. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoGetAreaPoly {
    sCollision_ScrColInfoBasic base; /* 0x000 */
    u8 unk_168[0x90];
} sCollision_ScrColInfoGetAreaPoly;
typedef char sCollision_ScrColInfoGetAreaPoly_size_check[sizeof(sCollision_ScrColInfoGetAreaPoly) == 0x1F8 ? 1 : -1];

#endif
