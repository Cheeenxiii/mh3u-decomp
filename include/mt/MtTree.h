#ifndef MH3U_MT_MTTREE_H
#define MH3U_MT_MTTREE_H

#include "mt/MtObject.h"

/* MtTree: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtTree {
    MtObject base; /* 0x000 */
    void * mpRoot; /* 0x004 */
    u8 unk_008[0x4];
} MtTree;
typedef char MtTree_size_check[sizeof(MtTree) == 0xC ? 1 : -1];

#endif
