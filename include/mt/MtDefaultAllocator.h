#ifndef MH3U_MT_MTDEFAULTALLOCATOR_H
#define MH3U_MT_MTDEFAULTALLOCATOR_H

#include "mt/MtAllocator.h"

/* MtDefaultAllocator: 0x4C bytes, parent MtAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtDefaultAllocator {
    MtAllocator base; /* 0x000 */
} MtDefaultAllocator;
typedef char MtDefaultAllocator_size_check[sizeof(MtDefaultAllocator) == 0x4C ? 1 : -1];

#endif
