#ifndef MH3U_GAME_UGSPARTICLE_H
#define MH3U_GAME_UGSPARTICLE_H

#include "game/cUnit.h"

/* uGsParticle: 0x48 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uGsParticle {
    cUnit base; /* 0x000 */
    u8 unk_030[0x4];
    u32 mDrawPass; /* 0x034 */
    u8 unk_038[0x10];
} uGsParticle;
typedef char uGsParticle_size_check[sizeof(uGsParticle) == 0x48 ? 1 : -1];

#endif
