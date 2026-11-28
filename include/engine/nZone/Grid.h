#ifndef MH3U_ENGINE_NZONE_GRID_H
#define MH3U_ENGINE_NZONE_GRID_H

#include "mt/MtObject.h"

/* nZone::Grid: 0x3028 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_Grid {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    MtVector3 mMinGridPos; /* 0x008 */
    MtVector3 mMaxGridPos; /* 0x018 */
    u8 unk_028[0x3000];
} nZone_Grid;
typedef char nZone_Grid_size_check[sizeof(nZone_Grid) == 0x3028 ? 1 : -1];

#endif
