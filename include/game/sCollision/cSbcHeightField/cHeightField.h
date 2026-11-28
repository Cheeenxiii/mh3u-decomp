#ifndef MH3U_GAME_SCOLLISION_CSBCHEIGHTFIELD_CHEIGHTFIELD_H
#define MH3U_GAME_SCOLLISION_CSBCHEIGHTFIELD_CHEIGHTFIELD_H

#include "mt/MtObject.h"

/* sCollision::cSbcHeightField::cHeightField: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcHeightField_cHeightField {
    MtObject base; /* 0x000 */
    u8 Active; /* 0x004 */
    u8 unk_005[0x7];
    u32 mType; /* 0x00C */
    u8 unk_010[0xC];
} sCollision_cSbcHeightField_cHeightField;
typedef char sCollision_cSbcHeightField_cHeightField_size_check[sizeof(sCollision_cSbcHeightField_cHeightField) == 0x1C ? 1 : -1];

#endif
