#ifndef MH3U_GAME_CGEOMCONVEXHULL_H
#define MH3U_GAME_CGEOMCONVEXHULL_H

#include "mt/MtGeomConvex.h"

/* cGeomConvexHull: 0xA8 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGeomConvexHull {
    MtGeomConvex base; /* 0x000 */
    u8 unk_010[0x98];
} cGeomConvexHull;
typedef char cGeomConvexHull_size_check[sizeof(cGeomConvexHull) == 0xA8 ? 1 : -1];

#endif
