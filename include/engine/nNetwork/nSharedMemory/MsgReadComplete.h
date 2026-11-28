#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREADCOMPLETE_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGREADCOMPLETE_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgReadComplete: 0x418 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgReadComplete {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x410];
} nNetwork_nSharedMemory_MsgReadComplete;
typedef char nNetwork_nSharedMemory_MsgReadComplete_size_check[sizeof(nNetwork_nSharedMemory_MsgReadComplete) == 0x418 ? 1 : -1];

#endif
