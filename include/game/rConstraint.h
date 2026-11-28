#ifndef MH3U_GAME_RCONSTRAINT_H
#define MH3U_GAME_RCONSTRAINT_H

#include "game/cResource.h"

/* rConstraint: 0x68 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rConstraint {
    cResource base; /* 0x000 */
    u8 unk_060[0x8];
} rConstraint;
typedef char rConstraint_size_check[sizeof(rConstraint) == 0x68 ? 1 : -1];

#endif
