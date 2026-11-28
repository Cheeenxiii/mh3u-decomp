#ifndef MH3U_MT_MTGEOMCONVEX_H
#define MH3U_MT_MTGEOMCONVEX_H

#include "mt/MtGeometry.h"

/* MtGeomConvex: 0x10 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomConvex {
    MtGeometry base; /* 0x000 */
    u8 unk_008[0x8];
} MtGeomConvex;
typedef char MtGeomConvex_size_check[sizeof(MtGeomConvex) == 0x10 ? 1 : -1];

#endif
