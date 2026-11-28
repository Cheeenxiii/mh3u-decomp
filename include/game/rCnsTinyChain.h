#ifndef MH3U_GAME_RCNSTINYCHAIN_H
#define MH3U_GAME_RCNSTINYCHAIN_H

#include "game/rConstraint.h"

/* rCnsTinyChain: 0xA0 bytes, parent rConstraint. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCnsTinyChain {
    rConstraint base; /* 0x000 */
    u8 unk_068[0x38];
} rCnsTinyChain;
typedef char rCnsTinyChain_size_check[sizeof(rCnsTinyChain) == 0xA0 ? 1 : -1];

#endif
