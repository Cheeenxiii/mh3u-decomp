#ifndef MH3U_MT_MTGEOMOBB_H
#define MH3U_MT_MTGEOMOBB_H

#include "mt/MtGeomConvex.h"

/* MtGeomOBB: 0x60 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomOBB {
    MtGeomConvex base; /* 0x000 */
    MtMatrix44 mOBB_coord; /* 0x010 */
    MtVector3 mOBB_extent; /* 0x050 */
} MtGeomOBB;
typedef char MtGeomOBB_size_check[sizeof(MtGeomOBB) == 0x60 ? 1 : -1];

#endif
