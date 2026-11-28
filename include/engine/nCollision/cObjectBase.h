#ifndef MH3U_ENGINE_NCOLLISION_COBJECTBASE_H
#define MH3U_ENGINE_NCOLLISION_COBJECTBASE_H

#include "mt/MtObject.h"

/* nCollision::cObjectBase: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cObjectBase {
    MtObject base; /* 0x000 */
    u8 Active; /* 0x004 */
    u8 unk_005[0x3];
} nCollision_cObjectBase;
typedef char nCollision_cObjectBase_size_check[sizeof(nCollision_cObjectBase) == 0x8 ? 1 : -1];

#endif
