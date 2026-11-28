#ifndef MH3U_ENGINE_NCOLLISIONUTIL_CTHREADFUNC_H
#define MH3U_ENGINE_NCOLLISIONUTIL_CTHREADFUNC_H

#include "mt/MtThread.h"

/* nCollisionUtil::cThreadFunc: 0x78 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollisionUtil_cThreadFunc {
    MtThread base; /* 0x000 */
} nCollisionUtil_cThreadFunc;
typedef char nCollisionUtil_cThreadFunc_size_check[sizeof(nCollisionUtil_cThreadFunc) == 0x78 ? 1 : -1];

#endif
