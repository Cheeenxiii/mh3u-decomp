#ifndef MH3U_ENGINE_NDRAW_GPUALLOCATOR_H
#define MH3U_ENGINE_NDRAW_GPUALLOCATOR_H

#include "mt/MtObject.h"

/* nDraw::GpuAllocator: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nDraw_GpuAllocator {
    MtObject base; /* 0x000 */
    u8 unk_004[0x20];
} nDraw_GpuAllocator;
typedef char nDraw_GpuAllocator_size_check[sizeof(nDraw_GpuAllocator) == 0x24 ? 1 : -1];

#endif
