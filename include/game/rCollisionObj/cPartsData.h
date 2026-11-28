#ifndef MH3U_GAME_RCOLLISIONOBJ_CPARTSDATA_H
#define MH3U_GAME_RCOLLISIONOBJ_CPARTSDATA_H

#include "mt/MtObject.h"

/* rCollisionObj::cPartsData: 0x50 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCollisionObj_cPartsData {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4C];
} rCollisionObj_cPartsData;
typedef char rCollisionObj_cPartsData_size_check[sizeof(rCollisionObj_cPartsData) == 0x50 ? 1 : -1];

#endif
