#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOBASIC_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOBASIC_H

#include "game/sCollision/ScrColInfoBasicBase.h"

/* sCollision::ScrColInfoBasic: 0x168 bytes, parent sCollision::ScrColInfoBasicBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoBasic {
    sCollision_ScrColInfoBasicBase base; /* 0x000 */
    u8 unk_0E0[0x88];
} sCollision_ScrColInfoBasic;
typedef char sCollision_ScrColInfoBasic_size_check[sizeof(sCollision_ScrColInfoBasic) == 0x168 ? 1 : -1];

#endif
