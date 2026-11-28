#ifndef MH3U_MT_MTCOLLISIONUTIL_MTFUNCBASE_H
#define MH3U_MT_MTCOLLISIONUTIL_MTFUNCBASE_H

#include "mt/MtObject.h"

/* MtCollisionUtil::MtFuncBase: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtFuncBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    void * mpOwner; /* 0x008 */
} MtCollisionUtil_MtFuncBase;
typedef char MtCollisionUtil_MtFuncBase_size_check[sizeof(MtCollisionUtil_MtFuncBase) == 0xC ? 1 : -1];

#endif
