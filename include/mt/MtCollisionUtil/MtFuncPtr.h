#ifndef MH3U_MT_MTCOLLISIONUTIL_MTFUNCPTR_H
#define MH3U_MT_MTCOLLISIONUTIL_MTFUNCPTR_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtFuncPtr: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtFuncPtr {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    void * mpOwner; /* 0x008 */
    u8 unk_00C[0x8];
} MtCollisionUtil_MtFuncPtr;
typedef char MtCollisionUtil_MtFuncPtr_size_check[sizeof(MtCollisionUtil_MtFuncPtr) == 0x14 ? 1 : -1];

#endif
