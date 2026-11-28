#ifndef MH3U_ENGINE_NCEC_ALLOCATOR_H
#define MH3U_ENGINE_NCEC_ALLOCATOR_H

#include "mt/MtObject.h"

/* nCec::Allocator: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCec_Allocator {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} nCec_Allocator;
typedef char nCec_Allocator_size_check[sizeof(nCec_Allocator) == 0x8 ? 1 : -1];

#endif
