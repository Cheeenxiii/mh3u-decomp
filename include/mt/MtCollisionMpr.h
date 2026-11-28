#ifndef MH3U_MT_MTCOLLISIONMPR_H
#define MH3U_MT_MTCOLLISIONMPR_H

#include "mt/MtObject.h"

/* MtCollisionMpr: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionMpr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} MtCollisionMpr;
typedef char MtCollisionMpr_size_check[sizeof(MtCollisionMpr) == 0xC ? 1 : -1];

#endif
