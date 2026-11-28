#ifndef MH3U_MT_MTCTRMEMORYBLOCK_H
#define MH3U_MT_MTCTRMEMORYBLOCK_H

#include "mt/MtObject.h"

/* MtCtrMemoryBlock: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrMemoryBlock {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} MtCtrMemoryBlock;
typedef char MtCtrMemoryBlock_size_check[sizeof(MtCtrMemoryBlock) == 0x18 ? 1 : -1];

#endif
