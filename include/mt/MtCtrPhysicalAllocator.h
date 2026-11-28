#ifndef MH3U_MT_MTCTRPHYSICALALLOCATOR_H
#define MH3U_MT_MTCTRPHYSICALALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtCtrPhysicalAllocator: 0x70 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrPhysicalAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x24];
} MtCtrPhysicalAllocator;
typedef char MtCtrPhysicalAllocator_size_check[sizeof(MtCtrPhysicalAllocator) == 0x70 ? 1 : -1];

#endif
