#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGLOCKCOMPLETE_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGLOCKCOMPLETE_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgLockComplete: 0x418 bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgLockComplete {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0x410];
} nNetwork_nSharedMemory_MsgLockComplete;
typedef char nNetwork_nSharedMemory_MsgLockComplete_size_check[sizeof(nNetwork_nSharedMemory_MsgLockComplete) == 0x418 ? 1 : -1];

#endif
