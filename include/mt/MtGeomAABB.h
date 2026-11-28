#ifndef MH3U_MT_MTGEOMAABB_H
#define MH3U_MT_MTGEOMAABB_H

#include "mt/MtGeomConvex.h"

/* MtGeomAABB: 0x30 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomAABB {
    MtGeomConvex base; /* 0x000 */
    MtVector3 mAABB_minpos; /* 0x010 */
    MtVector3 mAABB_maxpos; /* 0x020 */
} MtGeomAABB;
typedef char MtGeomAABB_size_check[sizeof(MtGeomAABB) == 0x30 ? 1 : -1];

#endif
