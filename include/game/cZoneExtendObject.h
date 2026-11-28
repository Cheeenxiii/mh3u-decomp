#ifndef MH3U_GAME_CZONEEXTENDOBJECT_H
#define MH3U_GAME_CZONEEXTENDOBJECT_H

#include "engine/nZone/cAllocaterIntermediate.h"

/* cZoneExtendObject: 0x8 bytes, parent nZone::cAllocaterIntermediate. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cZoneExtendObject {
    nZone_cAllocaterIntermediate base; /* 0x000 */
    u8 unk_004[0x4];
} cZoneExtendObject;
typedef char cZoneExtendObject_size_check[sizeof(cZoneExtendObject) == 0x8 ? 1 : -1];

#endif
