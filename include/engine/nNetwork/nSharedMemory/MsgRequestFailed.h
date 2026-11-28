#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREQUESTFAILED_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREQUESTFAILED_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgRequestFailed: 0x14 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgRequestFailed {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0xC];
} nNetwork_nSharedMemory_MsgRequestFailed;
typedef char nNetwork_nSharedMemory_MsgRequestFailed_size_check[sizeof(nNetwork_nSharedMemory_MsgRequestFailed) == 0x14 ? 1 : -1];

#endif
