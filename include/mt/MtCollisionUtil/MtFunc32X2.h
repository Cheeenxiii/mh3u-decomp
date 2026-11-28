#ifndef MH3U_MT_MTCOLLISIONUTIL_MTFUNC32X2_H
#define MH3U_MT_MTCOLLISIONUTIL_MTFUNC32X2_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtFunc32X2: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtFunc32X2 {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    void * mpOwner; /* 0x008 */
    u8 unk_00C[0x10];
} MtCollisionUtil_MtFunc32X2;
typedef char MtCollisionUtil_MtFunc32X2_size_check[sizeof(MtCollisionUtil_MtFunc32X2) == 0x1C ? 1 : -1];

#endif
