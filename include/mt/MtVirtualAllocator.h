#ifndef MH3U_MT_MTVIRTUALALLOCATOR_H
#define MH3U_MT_MTVIRTUALALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtVirtualAllocator: 0x2AC bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtVirtualAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x260];
} MtVirtualAllocator;
typedef char MtVirtualAllocator_size_check[sizeof(MtVirtualAllocator) == 0x2AC ? 1 : -1];

#endif
