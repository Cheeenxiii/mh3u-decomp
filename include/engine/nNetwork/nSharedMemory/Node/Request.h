#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_REQUEST_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_NODE_REQUEST_H

#include "mt/MtObject.h"

/* nNetwork::nSharedMemory::Node::Request: 0x94 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_Node_Request {
    MtObject base; /* 0x000 */
    s16 mTgtTbl; /* 0x004 */
    u8 unk_006[0x7E];
    u16 mTgtSize; /* 0x084 */
    s16 mKind; /* 0x086 */
    u8 unk_088[0x8];
    s32 mMemberIndex; /* 0x090 */
} nNetwork_nSharedMemory_Node_Request;
typedef char nNetwork_nSharedMemory_Node_Request_size_check[sizeof(nNetwork_nSharedMemory_Node_Request) == 0x94 ? 1 : -1];

#endif
