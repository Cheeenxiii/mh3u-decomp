#ifndef MH3U_ENGINE_NCOLLISION_CSCRCOLLISIONMOVEMATRIX_H
#define MH3U_ENGINE_NCOLLISION_CSCRCOLLISIONMOVEMATRIX_H

#include "mt/MtObject.h"

/* nCollision::cScrCollisionMoveMatrix: 0x28 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cScrCollisionMoveMatrix {
    MtObject base; /* 0x000 */
    u8 unk_004[0x3];
    u8 mFlgMoveEnable; /* 0x007 */
    u8 mFlgMatResetSet; /* 0x008 */
    u8 unk_009[0x1F];
} nCollision_cScrCollisionMoveMatrix;
typedef char nCollision_cScrCollisionMoveMatrix_size_check[sizeof(nCollision_cScrCollisionMoveMatrix) == 0x28 ? 1 : -1];

#endif
