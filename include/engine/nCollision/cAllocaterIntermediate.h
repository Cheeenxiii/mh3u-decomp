#ifndef MH3U_ENGINE_NCOLLISION_CALLOCATERINTERMEDIATE_H
#define MH3U_ENGINE_NCOLLISION_CALLOCATERINTERMEDIATE_H

#include "mt/MtObject.h"

/* nCollision::cAllocaterIntermediate: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cAllocaterIntermediate {
    MtObject base; /* 0x000 */
} nCollision_cAllocaterIntermediate;
typedef char nCollision_cAllocaterIntermediate_size_check[sizeof(nCollision_cAllocaterIntermediate) == 0x4 ? 1 : -1];

#endif
