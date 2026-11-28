#ifndef MH3U_GAME_RGRASS_H
#define MH3U_GAME_RGRASS_H

#include "game/cResource.h"

/* rGrass: 0x29C8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass {
    cResource base; /* 0x000 */
    u8 unk_060[0x50];
    u8 mUseComp; /* 0x0B0 */
    u8 unk_0B1[0xF];
    f32 mMaxLength; /* 0x0C0 */
    u8 unk_0C4[0x2904];
} rGrass;
typedef char rGrass_size_check[sizeof(rGrass) == 0x29C8 ? 1 : -1];

#endif
