#ifndef MH3U_MT_MTHEAPALLOCATOR_H
#define MH3U_MT_MTHEAPALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtHeapAllocator: 0x298 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtHeapAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x244];
    u32 mRealSize; /* 0x290 */
    u32 mBreakNo; /* 0x294 */
} MtHeapAllocator;
typedef char MtHeapAllocator_size_check[sizeof(MtHeapAllocator) == 0x298 ? 1 : -1];

#endif
