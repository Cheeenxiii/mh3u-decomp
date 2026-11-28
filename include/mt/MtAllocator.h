#ifndef MH3U_MT_MTALLOCATOR_H
#define MH3U_MT_MTALLOCATOR_H

#include "mt/MtObject.h"

/* MtAllocator: 0x4C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtAllocator {
    MtObject base; /* 0x000 */
    u8 unk_004[0x48];
} MtAllocator;
typedef char MtAllocator_size_check[sizeof(MtAllocator) == 0x4C ? 1 : -1];

#endif
