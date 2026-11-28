#ifndef MH3U_GAME_RGRASS_CCHAINGRASS_H
#define MH3U_GAME_RGRASS_CCHAINGRASS_H

#include "mt/MtObject.h"

/* rGrass::cChainGrass: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rGrass_cChainGrass {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    MtVector3 mDirection; /* 0x008 */
    f32 mPower; /* 0x018 */
    f32 mTheta; /* 0x01C */
} rGrass_cChainGrass;
typedef char rGrass_cChainGrass_size_check[sizeof(rGrass_cChainGrass) == 0x20 ? 1 : -1];

#endif
