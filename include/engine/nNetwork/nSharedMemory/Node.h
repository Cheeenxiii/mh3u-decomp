#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_H

#include "mt/MtObject.h"

/* nNetwork::nSharedMemory::Node: 0x120 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_Node {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
    void * mpDisk; /* 0x018 */
    u8 unk_01C[0x104];
} nNetwork_nSharedMemory_Node;
typedef char nNetwork_nSharedMemory_Node_size_check[sizeof(nNetwork_nSharedMemory_Node) == 0x120 ? 1 : -1];

#endif
