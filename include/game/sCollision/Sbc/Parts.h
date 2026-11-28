#ifndef MH3U_GAME_SCOLLISION_SBC_PARTS_H
#define MH3U_GAME_SCOLLISION_SBC_PARTS_H

#include "mt/MtObject.h"

/* sCollision::Sbc::Parts: 0x40 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCollision_Sbc_Parts {
    MtObject base; /* 0x000 */
    u32 mPartsIndex; /* 0x004 */
    void * mpOwnerSbc; /* 0x008 */
    u8 mFlgActive; /* 0x00C */
    u8 unk_00D[0x33];
} sCollision_Sbc_Parts;
typedef char sCollision_Sbc_Parts_size_check[sizeof(sCollision_Sbc_Parts) == 0x40 ? 1 : -1];

#endif
