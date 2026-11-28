#ifndef MH3U_ENGINE_NZONE_CALLOCATERINTERMEDIATE_H
#define MH3U_ENGINE_NZONE_CALLOCATERINTERMEDIATE_H

#include "mt/MtObject.h"

/* nZone::cAllocaterIntermediate: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_cAllocaterIntermediate {
    MtObject base; /* 0x000 */
} nZone_cAllocaterIntermediate;
typedef char nZone_cAllocaterIntermediate_size_check[sizeof(nZone_cAllocaterIntermediate) == 0x4 ? 1 : -1];

#endif
