#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_DISK_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_DISK_H

#include "mt/MtObject.h"

/* nNetwork::nSharedMemory::Node::Disk: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_Node_Disk {
    MtObject base; /* 0x000 */
    s8 mOwnerIdx; /* 0x004 */
    u8 unk_005[0xB];
    f32 mTimer; /* 0x010 */
    u8 mSafe; /* 0x014 */
    u8 unk_015[0x3];
} nNetwork_nSharedMemory_Node_Disk;
typedef char nNetwork_nSharedMemory_Node_Disk_size_check[sizeof(nNetwork_nSharedMemory_Node_Disk) == 0x18 ? 1 : -1];

#endif
