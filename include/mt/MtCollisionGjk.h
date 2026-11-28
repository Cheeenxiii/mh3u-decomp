#ifndef MH3U_MT_MTCOLLISIONGJK_H
#define MH3U_MT_MTCOLLISIONGJK_H

#include "mt/MtObject.h"

/* MtCollisionGjk: 0x1A0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionGjk {
    MtObject base; /* 0x000 */
    u8 unk_004[0x19C];
} MtCollisionGjk;
typedef char MtCollisionGjk_size_check[sizeof(MtCollisionGjk) == 0x1A0 ? 1 : -1];

#endif
