#ifndef MH3U_MT_MTCTRSTACKMEMORYBLOCK_H
#define MH3U_MT_MTCTRSTACKMEMORYBLOCK_H

#include "mt/MtObject.h"

/* MtCtrStackMemoryBlock: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrStackMemoryBlock {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} MtCtrStackMemoryBlock;
typedef char MtCtrStackMemoryBlock_size_check[sizeof(MtCtrStackMemoryBlock) == 0xC ? 1 : -1];

#endif
