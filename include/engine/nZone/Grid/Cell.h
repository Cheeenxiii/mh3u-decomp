#ifndef MH3U_ENGINE_NZONE_GRID_CELL_H
#define MH3U_ENGINE_NZONE_GRID_CELL_H

#include "mt/MtObject.h"

/* nZone::Grid::Cell: 0xC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_Grid_Cell {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8];
} nZone_Grid_Cell;
typedef char nZone_Grid_Cell_size_check[sizeof(nZone_Grid_Cell) == 0xC ? 1 : -1];

#endif
