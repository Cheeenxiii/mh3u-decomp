#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGCHANGEDISKATTR_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_MSGCHANGEDISKATTR_H

#include "game/cRemoteCall.h"

/* nNetwork::nSharedMemory::MsgChangeDiskAttr: 0xCC bytes, parent cRemoteCall. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_MsgChangeDiskAttr {
    cRemoteCall base; /* 0x000 */
    u8 unk_008[0xC4];
} nNetwork_nSharedMemory_MsgChangeDiskAttr;
typedef char nNetwork_nSharedMemory_MsgChangeDiskAttr_size_check[sizeof(nNetwork_nSharedMemory_MsgChangeDiskAttr) == 0xCC ? 1 : -1];

#endif
