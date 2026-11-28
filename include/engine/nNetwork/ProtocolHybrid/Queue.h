#ifndef MH3U_ENGINE_NNETWORK_PROTOCOLHYBRID_QUEUE_H
#define MH3U_ENGINE_NNETWORK_PROTOCOLHYBRID_QUEUE_H

#include "engine/nNetwork/QueueBase.h"

/* nNetwork::ProtocolHybrid::Queue: 0x118 bytes, parent nNetwork::QueueBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_ProtocolHybrid_Queue {
    nNetwork_QueueBase base; /* 0x000 */
    u8 unk_004[0x8];
    u16 mLastSequence; /* 0x00C */
    u16 mSendSequence; /* 0x00E */
    u16 mRecvSequence; /* 0x010 */
    u8 unk_012[0xE];
    u32 mCutoff; /* 0x020 */
    f32 mRandom; /* 0x024 */
    u32 mQueueDelay; /* 0x028 */
    u32 mSmoothedSpace; /* 0x02C */
    u32 mSmoothedUnrel; /* 0x030 */
    u32 mTotal; /* 0x034 */
    u8 unk_038[0xC0];
    u32 mRttQ1; /* 0x0F8 */
    u32 mRttQ2; /* 0x0FC */
    u32 mRttQ3; /* 0x100 */
    u32 mRtt; /* 0x104 */
    u8 unk_108[0x10];
} nNetwork_ProtocolHybrid_Queue;
typedef char nNetwork_ProtocolHybrid_Queue_size_check[sizeof(nNetwork_ProtocolHybrid_Queue) == 0x118 ? 1 : -1];

#endif
