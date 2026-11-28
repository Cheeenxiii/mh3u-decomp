#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITERESULT_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITERESULT_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgWriteResult: 0x10 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgWriteResult {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x8];
} nNetwork_nSharedMemory_MsgWriteResult;
typedef char nNetwork_nSharedMemory_MsgWriteResult_size_check[sizeof(nNetwork_nSharedMemory_MsgWriteResult) == 0x10 ? 1 : -1];

#endif
