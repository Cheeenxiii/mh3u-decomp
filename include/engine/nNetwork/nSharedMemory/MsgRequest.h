#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREQUEST_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREQUEST_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgRequest: 0x94 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgRequest {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x8C];
} nNetwork_nSharedMemory_MsgRequest;
typedef char nNetwork_nSharedMemory_MsgRequest_size_check[sizeof(nNetwork_nSharedMemory_MsgRequest) == 0x94 ? 1 : -1];

#endif
