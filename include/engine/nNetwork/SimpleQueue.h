#ifndef MH3U_ENGINE_NNETWORK_SIMPLEQUEUE_H
#define MH3U_ENGINE_NNETWORK_SIMPLEQUEUE_H

#include "engine/nNetwork/QueueBase.h"

/* nNetwork::SimpleQueue: 0xC bytes, parent nNetwork::QueueBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SimpleQueue {
    nNetwork_QueueBase base; /* 0x000 */
    u8 unk_004[0x8];
} nNetwork_SimpleQueue;
typedef char nNetwork_SimpleQueue_size_check[sizeof(nNetwork_SimpleQueue) == 0xC ? 1 : -1];

#endif
