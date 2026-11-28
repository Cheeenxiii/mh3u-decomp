#ifndef MH3U_ENGINE_NZONE_CCONTENTSPOOL_H
#define MH3U_ENGINE_NZONE_CCONTENTSPOOL_H

#include "mt/MtObject.h"

/* nZone::cContentsPool: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_cContentsPool {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} nZone_cContentsPool;
typedef char nZone_cContentsPool_size_check[sizeof(nZone_cContentsPool) == 0x18 ? 1 : -1];

#endif
