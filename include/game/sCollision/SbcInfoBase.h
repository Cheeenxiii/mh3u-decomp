#ifndef MH3U_GAME_SCOLLISION_SBCINFOBASE_H
#define MH3U_GAME_SCOLLISION_SBCINFOBASE_H

#include "mt/MtObject.h"

/* sCollision::SbcInfoBase: 0x34 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_SbcInfoBase {
    MtObject base; /* 0x000 */
    u8 unk_004[0x30];
} sCollision_SbcInfoBase;
typedef char sCollision_SbcInfoBase_size_check[sizeof(sCollision_SbcInfoBase) == 0x34 ? 1 : -1];

#endif
