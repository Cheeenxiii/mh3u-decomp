#ifndef MH3U_ENGINE_NDRAW_VRAMALLOCATOR_H
#define MH3U_ENGINE_NDRAW_VRAMALLOCATOR_H

#include "mt/MtCtrPhysicalAllocator.h"

/* nDraw::VramAllocator: 0x74 bytes, parent MtCtrPhysicalAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_VramAllocator {
    MtCtrPhysicalAllocator base; /* 0x000 */
    u8 unk_070[0x4];
} nDraw_VramAllocator;
typedef char nDraw_VramAllocator_size_check[sizeof(nDraw_VramAllocator) == 0x74 ? 1 : -1];

#endif
