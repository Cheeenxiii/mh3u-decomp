#ifndef MH3U_GAME_CDYNAMICBVHCOLLISION_H
#define MH3U_GAME_CDYNAMICBVHCOLLISION_H

#include "mt/MtObject.h"

/* cDynamicBVHCollision: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cDynamicBVHCollision {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4C];
} cDynamicBVHCollision;
typedef char cDynamicBVHCollision_size_check[sizeof(cDynamicBVHCollision) == 0x50 ? 1 : -1];

#endif
