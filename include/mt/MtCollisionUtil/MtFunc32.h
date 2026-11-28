#ifndef MH3U_MT_MTCOLLISIONUTIL_MTFUNC32_H
#define MH3U_MT_MTCOLLISIONUTIL_MTFUNC32_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtFunc32: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtFunc32 {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    void * mpOwner; /* 0x008 */
    u8 unk_00C[0xC];
} MtCollisionUtil_MtFunc32;
typedef char MtCollisionUtil_MtFunc32_size_check[sizeof(MtCollisionUtil_MtFunc32) == 0x18 ? 1 : -1];

#endif
