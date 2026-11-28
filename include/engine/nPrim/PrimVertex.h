#ifndef MH3U_ENGINE_NPRIM_PRIMVERTEX_H
#define MH3U_ENGINE_NPRIM_PRIMVERTEX_H

#include "mt/MtObject.h"

/* nPrim::PrimVertex: 0x58 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nPrim_PrimVertex {
    MtObject base; /* 0x000 */
    u8 unk_004[0x54];
} nPrim_PrimVertex;
typedef char nPrim_PrimVertex_size_check[sizeof(nPrim_PrimVertex) == 0x58 ? 1 : -1];

#endif
