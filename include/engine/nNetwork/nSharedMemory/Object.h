#ifndef MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_OBJECT_H
#define MH3U_ENGINE_NNETWORK_NSHAREDMEMORY_OBJECT_H

#include "game/cRemoteProcedure.h"

/* nNetwork::nSharedMemory::Object: 0x924 bytes, parent cRemoteProcedure. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nNetwork_nSharedMemory_Object {
    cRemoteProcedure base; /* 0x000 */
    u8 unk_060[0x868];
    void * mpNode; /* 0x8C8 */
    s32 mState; /* 0x8CC */
    s32 mTicket; /* 0x8D0 */
    u8 unk_8D4[0x50];
} nNetwork_nSharedMemory_Object;
typedef char nNetwork_nSharedMemory_Object_size_check[sizeof(nNetwork_nSharedMemory_Object) == 0x924 ? 1 : -1];

#endif
