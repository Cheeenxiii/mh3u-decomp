#ifndef MH3U_ENGINE_NNETWORK_SEARCHKEYPTR_H
#define MH3U_ENGINE_NNETWORK_SEARCHKEYPTR_H

#include "mt/MtObject.h"

/* nNetwork::SearchKeyPtr: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SearchKeyPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} nNetwork_SearchKeyPtr;
typedef char nNetwork_SearchKeyPtr_size_check[sizeof(nNetwork_SearchKeyPtr) == 0x8 ? 1 : -1];

#endif
