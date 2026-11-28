#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOFIND_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOFIND_H

#include "game/sCollision/ScrColInfoBasic.h"

/* sCollision::ScrColInfoFind: 0x1B0 bytes, parent sCollision::ScrColInfoBasic. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoFind {
    sCollision_ScrColInfoBasic base; /* 0x000 */
    u8 unk_168[0x48];
} sCollision_ScrColInfoFind;
typedef char sCollision_ScrColInfoFind_size_check[sizeof(sCollision_ScrColInfoFind) == 0x1B0 ? 1 : -1];

#endif
