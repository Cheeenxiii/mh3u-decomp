#ifndef MH3U_GAME_CSHAREDMEMORY_H
#define MH3U_GAME_CSHAREDMEMORY_H

#include "engine/nNetwork/nSharedMemory/Object.h"

/* cSharedMemory: 0x960 bytes, parent nNetwork::nSharedMemory::Object. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cSharedMemory {
    nNetwork_nSharedMemory_Object base; /* 0x000 */
    u8 unk_924[0x3C];
} cSharedMemory;
typedef char cSharedMemory_size_check[sizeof(cSharedMemory) == 0x960 ? 1 : -1];

#endif
