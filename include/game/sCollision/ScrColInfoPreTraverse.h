#ifndef MH3U_GAME_SCOLLISION_SCRCOLINFOPRETRAVERSE_H
#define MH3U_GAME_SCOLLISION_SCRCOLINFOPRETRAVERSE_H

#include "game/sCollision/ScrColInfoBasic.h"

/* sCollision::ScrColInfoPreTraverse: 0x170 bytes, parent sCollision::ScrColInfoBasic. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_ScrColInfoPreTraverse {
    sCollision_ScrColInfoBasic base; /* 0x000 */
    u8 unk_168[0x8];
} sCollision_ScrColInfoPreTraverse;
typedef char sCollision_ScrColInfoPreTraverse_size_check[sizeof(sCollision_ScrColInfoPreTraverse) == 0x170 ? 1 : -1];

#endif
