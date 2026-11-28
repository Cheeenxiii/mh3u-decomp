#ifndef MH3U_GAME_REFFECTSTRIP_H
#define MH3U_GAME_REFFECTSTRIP_H

#include "game/cResource.h"

/* rEffectStrip: 0x78 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rEffectStrip {
    cResource base; /* 0x000 */
    u8 unk_060[0x4];
    u32 mParamBuffSize; /* 0x064 */
    u32 mPartsNum; /* 0x068 */
    u32 mJointNum; /* 0x06C */
    u32 mTotalVertexNum; /* 0x070 */
    u32 mTotalIndexNum; /* 0x074 */
} rEffectStrip;
typedef char rEffectStrip_size_check[sizeof(rEffectStrip) == 0x78 ? 1 : -1];

#endif
