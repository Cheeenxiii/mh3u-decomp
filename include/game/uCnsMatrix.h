#ifndef MH3U_GAME_UCNSMATRIX_H
#define MH3U_GAME_UCNSMATRIX_H

#include "game/uConstraint.h"

/* uCnsMatrix: 0xB0 bytes, parent uConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsMatrix {
    uConstraint base; /* 0x000 */
    u8 unk_068[0x48];
} uCnsMatrix;
typedef char uCnsMatrix_size_check[sizeof(uCnsMatrix) == 0xB0 ? 1 : -1];

#endif
