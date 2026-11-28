#ifndef MH3U_GAME_SCOLLISION_COLLIDER_CNODELISTARRAY_H
#define MH3U_GAME_SCOLLISION_COLLIDER_CNODELISTARRAY_H

#include "mt/MtArray.h"

/* sCollision::Collider::cNodeListArray: 0x14 bytes, parent MtArray. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Collider_cNodeListArray {
    MtArray base; /* 0x000 */
} sCollision_Collider_cNodeListArray;
typedef char sCollision_Collider_cNodeListArray_size_check[sizeof(sCollision_Collider_cNodeListArray) == 0x14 ? 1 : -1];

#endif
