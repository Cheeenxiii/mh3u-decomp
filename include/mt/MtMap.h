#ifndef MH3U_MT_MTMAP_H
#define MH3U_MT_MTMAP_H

#include "mt/MtObject.h"

/* MtMap: 0x80C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtMap {
    MtObject base; /* 0x000 */
    u8 unk_004[0x808];
} MtMap;
typedef char MtMap_size_check[sizeof(MtMap) == 0x80C ? 1 : -1];

#endif
