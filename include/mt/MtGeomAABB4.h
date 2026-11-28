#ifndef MH3U_MT_MTGEOMAABB4_H
#define MH3U_MT_MTGEOMAABB4_H

#include "mt/MtGeometry.h"

/* MtGeomAABB4: 0x68 bytes, parent MtGeometry. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomAABB4 {
    MtGeometry base; /* 0x000 */
    u8 unk_008[0x60];
} MtGeomAABB4;
typedef char MtGeomAABB4_size_check[sizeof(MtGeomAABB4) == 0x68 ? 1 : -1];

#endif
