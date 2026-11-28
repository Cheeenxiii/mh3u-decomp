#ifndef MH3U_ENGINE_NCOLLISIONUTIL_CTHREADFUNC32_H
#define MH3U_ENGINE_NCOLLISIONUTIL_CTHREADFUNC32_H

#include "mt/MtThread.h"

/* nCollisionUtil::cThreadFunc32: 0x78 bytes, parent MtThread. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollisionUtil_cThreadFunc32 {
    MtThread base; /* 0x000 */
} nCollisionUtil_cThreadFunc32;
typedef char nCollisionUtil_cThreadFunc32_size_check[sizeof(nCollisionUtil_cThreadFunc32) == 0x78 ? 1 : -1];

#endif
