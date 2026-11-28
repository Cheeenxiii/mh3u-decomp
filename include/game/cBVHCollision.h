#ifndef MH3U_GAME_CBVHCOLLISION_H
#define MH3U_GAME_CBVHCOLLISION_H

#include "mt/MtObject.h"

/* cBVHCollision: 0x768 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cBVHCollision {
    MtObject base; /* 0x000 */
    u8 unk_004[0x764];
} cBVHCollision;
typedef char cBVHCollision_size_check[sizeof(cBVHCollision) == 0x768 ? 1 : -1];

#endif
