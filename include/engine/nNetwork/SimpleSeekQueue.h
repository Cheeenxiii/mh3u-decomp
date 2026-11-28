#ifndef MH3U_ENGINE_NNETWORK_SIMPLESEEKQUEUE_H
#define MH3U_ENGINE_NNETWORK_SIMPLESEEKQUEUE_H

#include "engine/nNetwork/QueueBase.h"

/* nNetwork::SimpleSeekQueue: 0xC bytes, parent nNetwork::QueueBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_SimpleSeekQueue {
    nNetwork_QueueBase base; /* 0x000 */
    u8 unk_004[0x8];
} nNetwork_SimpleSeekQueue;
typedef char nNetwork_SimpleSeekQueue_size_check[sizeof(nNetwork_SimpleSeekQueue) == 0xC ? 1 : -1];

#endif
