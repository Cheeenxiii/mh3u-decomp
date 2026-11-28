#ifndef MH3U_ENGINE_NNETWORK_SEARCHKEYLISTPTR_H
#define MH3U_ENGINE_NNETWORK_SEARCHKEYLISTPTR_H

#include "mt/MtObject.h"

/* nNetwork::SearchKeyListPtr: 0x48 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SearchKeyListPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x44];
} nNetwork_SearchKeyListPtr;
typedef char nNetwork_SearchKeyListPtr_size_check[sizeof(nNetwork_SearchKeyListPtr) == 0x48 ? 1 : -1];

#endif
