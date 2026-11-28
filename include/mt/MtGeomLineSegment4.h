#ifndef MH3U_MT_MTGEOMLINESEGMENT4_H
#define MH3U_MT_MTGEOMLINESEGMENT4_H

#include "mt/MtGeomConvex.h"

/* MtGeomLineSegment4: 0x68 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomLineSegment4 {
    MtGeomConvex base; /* 0x000 */
    u8 unk_010[0x58];
} MtGeomLineSegment4;
typedef char MtGeomLineSegment4_size_check[sizeof(MtGeomLineSegment4) == 0x68 ? 1 : -1];

#endif
