#ifndef MH3U_MT_MTCTRSTATICHEAPALLOCATOR_H
#define MH3U_MT_MTCTRSTATICHEAPALLOCATOR_H

#include "mt/MtCtrPhysicalAllocator.h"

/* MtCtrStaticHeapAllocator: 0x2970 bytes, parent MtCtrPhysicalAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrStaticHeapAllocator {
    MtCtrPhysicalAllocator base; /* 0x000 */
    u8 unk_070[0x2900];
} MtCtrStaticHeapAllocator;
typedef char MtCtrStaticHeapAllocator_size_check[sizeof(MtCtrStaticHeapAllocator) == 0x2970 ? 1 : -1];

#endif
