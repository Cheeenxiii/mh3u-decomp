#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGSYNC_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGSYNC_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgSync: 0x410 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgSync {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x408];
} nNetwork_nSharedMemory_MsgSync;
typedef char nNetwork_nSharedMemory_MsgSync_size_check[sizeof(nNetwork_nSharedMemory_MsgSync) == 0x410 ? 1 : -1];

#endif
