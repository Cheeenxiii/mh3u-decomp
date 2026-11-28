#ifndef MH3U_MT_MTSCALABLEALLOCATOR_H
#define MH3U_MT_MTSCALABLEALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtScalableAllocator: 0x454 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtScalableAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x408];
} MtScalableAllocator;
typedef char MtScalableAllocator_size_check[sizeof(MtScalableAllocator) == 0x454 ? 1 : -1];

#endif
