#ifndef MH3U_MT_MTCOLLISIONUTIL_MTTREEDTI_H
#define MH3U_MT_MTCOLLISIONUTIL_MTTREEDTI_H

#include "mt/MtTree.h"

/* MtCollisionUtil::MtTreeDTI: 0xC bytes, parent MtTree. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtTreeDTI {
    MtTree base; /* 0x000 */
} MtCollisionUtil_MtTreeDTI;
typedef char MtCollisionUtil_MtTreeDTI_size_check[sizeof(MtCollisionUtil_MtTreeDTI) == 0xC ? 1 : -1];

#endif
