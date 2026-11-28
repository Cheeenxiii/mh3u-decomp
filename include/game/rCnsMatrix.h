#ifndef MH3U_GAME_RCNSMATRIX_H
#define MH3U_GAME_RCNSMATRIX_H

#include "game/rConstraint.h"

/* rCnsMatrix: 0xB0 bytes, parent rConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCnsMatrix {
    rConstraint base; /* 0x000 */
    u8 unk_068[0x48];
} rCnsMatrix;
typedef char rCnsMatrix_size_check[sizeof(rCnsMatrix) == 0xB0 ? 1 : -1];

#endif
