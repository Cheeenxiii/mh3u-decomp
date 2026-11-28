#ifndef MH3U_MT_MTCTRHEAPALLOCATOR_H
#define MH3U_MT_MTCTRHEAPALLOCATOR_H

#include "mt/MtCtrAllocator.h"

/* MtCtrHeapAllocator: 0xA4 bytes, parent MtCtrAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrHeapAllocator {
    MtCtrAllocator base; /* 0x000 */
} MtCtrHeapAllocator;
typedef char MtCtrHeapAllocator_size_check[sizeof(MtCtrHeapAllocator) == 0xA4 ? 1 : -1];

#endif
