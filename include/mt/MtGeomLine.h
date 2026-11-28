#ifndef MH3U_MT_MTGEOMLINE_H
#define MH3U_MT_MTGEOMLINE_H

#include "mt/MtGeometry.h"

/* MtGeomLine: 0x28 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomLine {
    MtGeometry base; /* 0x000 */
    MtVector3 mLine_from; /* 0x008 */
    MtVector3 mLine_dir; /* 0x018 */
} MtGeomLine;
typedef char MtGeomLine_size_check[sizeof(MtGeomLine) == 0x28 ? 1 : -1];

#endif
