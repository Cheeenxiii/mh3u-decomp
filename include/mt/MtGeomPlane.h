#ifndef MH3U_MT_MTGEOMPLANE_H
#define MH3U_MT_MTGEOMPLANE_H

#include "mt/MtGeometry.h"

/* MtGeomPlane: 0x18 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomPlane {
    MtGeometry base; /* 0x000 */
    u8 unk_008[0x10];
} MtGeomPlane;
typedef char MtGeomPlane_size_check[sizeof(MtGeomPlane) == 0x18 ? 1 : -1];

#endif
