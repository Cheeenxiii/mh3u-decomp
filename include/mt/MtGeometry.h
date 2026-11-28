#ifndef MH3U_MT_MTGEOMETRY_H
#define MH3U_MT_MTGEOMETRY_H

#include "mt/MtObject.h"

/* MtGeometry: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeometry {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} MtGeometry;
typedef char MtGeometry_size_check[sizeof(MtGeometry) == 0x8 ? 1 : -1];

#endif
