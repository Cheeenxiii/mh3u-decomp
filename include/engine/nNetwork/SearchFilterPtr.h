#ifndef MH3U_ENGINE_NNETWORK_SEARCHFILTERPTR_H
#define MH3U_ENGINE_NNETWORK_SEARCHFILTERPTR_H

#include "mt/MtObject.h"

/* nNetwork::SearchFilterPtr: 0x10 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SearchFilterPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
} nNetwork_SearchFilterPtr;
typedef char nNetwork_SearchFilterPtr_size_check[sizeof(nNetwork_SearchFilterPtr) == 0x10 ? 1 : -1];

#endif
