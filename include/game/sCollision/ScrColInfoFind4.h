#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOFIND4_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOFIND4_H

#include "game/sCollision/ScrColInfoBasicBase.h"

/* sCollision::ScrColInfoFind4: 0x1F0 bytes, parent sCollision::ScrColInfoBasicBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoFind4 {
    sCollision_ScrColInfoBasicBase base; /* 0x000 */
    u8 unk_0E0[0x110];
} sCollision_ScrColInfoFind4;
typedef char sCollision_ScrColInfoFind4_size_check[sizeof(sCollision_ScrColInfoFind4) == 0x1F0 ? 1 : -1];

#endif
