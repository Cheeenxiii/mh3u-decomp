#ifndef MH3U_GAME_SCOLLISION_CCOLARRAY_H
#define MH3U_GAME_SCOLLISION_CCOLARRAY_H

#include "mt/MtCollisionUtil/MtArrayCustom.h"

/* sCollision::cColArray: 0x1C bytes, parent MtCollisionUtil::MtArrayCustom. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cColArray {
    MtCollisionUtil_MtArrayCustom base; /* 0x000 */
} sCollision_cColArray;
typedef char sCollision_cColArray_size_check[sizeof(sCollision_cColArray) == 0x1C ? 1 : -1];

#endif
