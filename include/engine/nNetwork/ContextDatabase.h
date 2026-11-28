#ifndef MH3U_ENGINE_NNETWORK_CONTEXTDATABASE_H
#define MH3U_ENGINE_NNETWORK_CONTEXTDATABASE_H

#include "mt/MtObject.h"

/* nNetwork::ContextDatabase: 0x2BF0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ContextDatabase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2BEC];
} nNetwork_ContextDatabase;
typedef char nNetwork_ContextDatabase_size_check[sizeof(nNetwork_ContextDatabase) == 0x2BF0 ? 1 : -1];

#endif
