#ifndef MH3U_ENGINE_NZONE_CCONTENTSPOOL_CCONTENTSLIST_H
#define MH3U_ENGINE_NZONE_CCONTENTSPOOL_CCONTENTSLIST_H

#include "mt/MtObject.h"

/* nZone::cContentsPool::cContentsList: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_cContentsPool_cContentsList {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
    s32 mGroupID; /* 0x018 */
    u8 unk_01C[0x4];
} nZone_cContentsPool_cContentsList;
typedef char nZone_cContentsPool_cContentsList_size_check[sizeof(nZone_cContentsPool_cContentsList) == 0x20 ? 1 : -1];

#endif
