#ifndef MH3U_GAME_SCOLLISION_CSBCMOVEMATRIX_H
#define MH3U_GAME_SCOLLISION_CSBCMOVEMATRIX_H

#include "engine/nCollision/cScrCollisionMoveMatrix.h"

/* sCollision::cSbcMoveMatrix: 0x28 bytes, parent nCollision::cScrCollisionMoveMatrix. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_cSbcMoveMatrix {
    nCollision_cScrCollisionMoveMatrix base; /* 0x000 */
} sCollision_cSbcMoveMatrix;
typedef char sCollision_cSbcMoveMatrix_size_check[sizeof(sCollision_cSbcMoveMatrix) == 0x28 ? 1 : -1];

#endif
