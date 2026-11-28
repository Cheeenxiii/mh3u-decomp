#ifndef MH3U_ENGINE_NNETWORK_NRANKING_OBJECT_H
#define MH3U_ENGINE_NNETWORK_NRANKING_OBJECT_H

#include "mt/MtObject.h"

/* nNetwork::nRanking::Object: 0x8C8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nRanking_Object {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8C4];
} nNetwork_nRanking_Object;
typedef char nNetwork_nRanking_Object_size_check[sizeof(nNetwork_nRanking_Object) == 0x8C8 ? 1 : -1];

#endif
