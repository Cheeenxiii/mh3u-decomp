#ifndef MH3U_ENGINE_NNETWORK_RINGBUFFER_H
#define MH3U_ENGINE_NNETWORK_RINGBUFFER_H

#include "mt/MtObject.h"

/* nNetwork::RingBuffer: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_RingBuffer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
} nNetwork_RingBuffer;
typedef char nNetwork_RingBuffer_size_check[sizeof(nNetwork_RingBuffer) == 0x14 ? 1 : -1];

#endif
