#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOORIGINAL_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOORIGINAL_H

#include "game/sCollision/ScrColInfoBasic.h"

/* sCollision::ScrColInfoOriginal: 0x180 bytes, parent sCollision::ScrColInfoBasic. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoOriginal {
    sCollision_ScrColInfoBasic base; /* 0x000 */
    u8 unk_168[0x18];
} sCollision_ScrColInfoOriginal;
typedef char sCollision_ScrColInfoOriginal_size_check[sizeof(sCollision_ScrColInfoOriginal) == 0x180 ? 1 : -1];

#endif
