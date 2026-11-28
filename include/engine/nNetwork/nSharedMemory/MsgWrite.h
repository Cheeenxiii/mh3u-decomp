#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITE_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGWRITE_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgWrite: 0x418 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgWrite {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x410];
} nNetwork_nSharedMemory_MsgWrite;
typedef char nNetwork_nSharedMemory_MsgWrite_size_check[sizeof(nNetwork_nSharedMemory_MsgWrite) == 0x418 ? 1 : -1];

#endif
