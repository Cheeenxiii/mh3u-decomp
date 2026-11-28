#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLBROADCAST_QUEUE_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLBROADCAST_QUEUE_H

#include "engine/nNetwork/QueueBase.h"

/* nNetwork::ProtocolBroadcast::Queue: 0xC bytes, parent nNetwork::QueueBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolBroadcast_Queue {
    nNetwork_QueueBase base; /* 0x000 */
    u8 unk_004[0x8];
} nNetwork_ProtocolBroadcast_Queue;
typedef char nNetwork_ProtocolBroadcast_Queue_size_check[sizeof(nNetwork_ProtocolBroadcast_Queue) == 0xC ? 1 : -1];

#endif
