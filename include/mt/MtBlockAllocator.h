#ifndef MH3U_MT_MTBLOCKALLOCATOR_H
#define MH3U_MT_MTBLOCKALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtBlockAllocator: 0x60 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtBlockAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x4];
    u32 mBlockSize; /* 0x050 */
    u32 mBlockNum; /* 0x054 */
    u32 mEmptyPt; /* 0x058 */
    u8 unk_05C[0x4];
} MtBlockAllocator;
typedef char MtBlockAllocator_size_check[sizeof(MtBlockAllocator) == 0x60 ? 1 : -1];

#endif
