#ifndef MH3U_MT_MTGEOMSPHERE_H
#define MH3U_MT_MTGEOMSPHERE_H

#include "mt/MtGeomConvex.h"

/* MtGeomSphere: 0x20 bytes, parent MtGeomConvex. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtGeomSphere {
    MtGeomConvex base; /* 0x000 */
    u8 unk_010[0xC];
    f32 mSphere_r; /* 0x01C */
} MtGeomSphere;
typedef char MtGeomSphere_size_check[sizeof(MtGeomSphere) == 0x20 ? 1 : -1];

#endif
