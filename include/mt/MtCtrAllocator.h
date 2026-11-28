#ifndef MH3U_MT_MTCTRALLOCATOR_H
#define MH3U_MT_MTCTRALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtCtrAllocator: 0xA4 bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrAllocator {
    MtAllocator base; /* 0x000 */
    u8 unk_04C[0x58];
} MtCtrAllocator;
typedef char MtCtrAllocator_size_check[sizeof(MtCtrAllocator) == 0xA4 ? 1 : -1];

#endif
