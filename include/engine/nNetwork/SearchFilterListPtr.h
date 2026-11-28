#ifndef MH3U_ENGINE_NNETWORK_SEARCHFILTERLISTPTR_H
#define MH3U_ENGINE_NNETWORK_SEARCHFILTERLISTPTR_H

#include "mt/MtObject.h"

/* nNetwork::SearchFilterListPtr: 0x88 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SearchFilterListPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x84];
} nNetwork_SearchFilterListPtr;
typedef char nNetwork_SearchFilterListPtr_size_check[sizeof(nNetwork_SearchFilterListPtr) == 0x88 ? 1 : -1];

#endif
