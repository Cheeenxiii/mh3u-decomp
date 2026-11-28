#ifndef MH3U_ENGINE_NNETWORK_FLEXBUFFER_H
#define MH3U_ENGINE_NNETWORK_FLEXBUFFER_H

#include "engine/nNetwork/RingBuffer.h"

/* nNetwork::FlexBuffer: 0x34 bytes, parent nNetwork::RingBuffer. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_FlexBuffer {
    nNetwork_RingBuffer base; /* 0x000 */
    u8 unk_014[0x20];
} nNetwork_FlexBuffer;
typedef char nNetwork_FlexBuffer_size_check[sizeof(nNetwork_FlexBuffer) == 0x34 ? 1 : -1];

#endif
