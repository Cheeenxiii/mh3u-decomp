#ifndef MH3U_ENGINE_NNETWORK_QUEUEBASE_H
#define MH3U_ENGINE_NNETWORK_QUEUEBASE_H

#include "mt/MtObject.h"

/* nNetwork::QueueBase: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_QueueBase {
    MtObject base; /* 0x000 */
} nNetwork_QueueBase;
typedef char nNetwork_QueueBase_size_check[sizeof(nNetwork_QueueBase) == 0x4 ? 1 : -1];

#endif
