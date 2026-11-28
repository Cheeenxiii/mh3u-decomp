#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLUNREL_QUEUE_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLUNREL_QUEUE_H

#include "engine/nNetwork/QueueBase.h"

/* nNetwork::ProtocolUnrel::Queue: 0x5C bytes, parent nNetwork::QueueBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolUnrel_Queue {
    nNetwork_QueueBase base; /* 0x000 */
    u8 unk_004[0x8];
    u32 mCutoff; /* 0x00C */
    f32 mRandom; /* 0x010 */
    u32 mQueueDelay; /* 0x014 */
    u32 mSmoothedSpace; /* 0x018 */
    u32 mTotal; /* 0x01C */
    u8 unk_020[0x3C];
} nNetwork_ProtocolUnrel_Queue;
typedef char nNetwork_ProtocolUnrel_Queue_size_check[sizeof(nNetwork_ProtocolUnrel_Queue) == 0x5C ? 1 : -1];

#endif
