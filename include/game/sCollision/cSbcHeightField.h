#ifndef MH3U_GAME_SCOLLISION_CSBCHEIGHTFIELD_H
#define MH3U_GAME_SCOLLISION_CSBCHEIGHTFIELD_H

#include "mt/MtObject.h"

/* sCollision::cSbcHeightField: 0x18 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcHeightField {
    MtObject base; /* 0x000 */
    u8 unk_004[0x14];
} sCollision_cSbcHeightField;
typedef char sCollision_cSbcHeightField_size_check[sizeof(sCollision_cSbcHeightField) == 0x18 ? 1 : -1];

#endif
