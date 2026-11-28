#ifndef MH3U_GAME_UCNSTINYCHAIN_CCHAINGROUP_H
#define MH3U_GAME_UCNSTINYCHAIN_CCHAINGROUP_H

#include "game/uCnsGroup/cGroup.h"

/* uCnsTinyChain::cChainGroup: 0x188 bytes, parent uCnsGroup::cGroup. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsTinyChain_cChainGroup {
    uCnsGroup_cGroup base; /* 0x000 */
    u8 unk_01C[0x4];
    u32 mColAttribute; /* 0x020 */
    u32 mColGroup; /* 0x024 */
    u32 mColType; /* 0x028 */
    u8 unk_02C[0x4];
    MtVector3 mGravity; /* 0x030 */
    f32 mDamping; /* 0x040 */
    f32 mTransForceCoef; /* 0x044 */
    f32 mSpringCoef; /* 0x048 */
    f32 mWindCoef; /* 0x04C */
    f32 mLimitForce; /* 0x050 */
    f32 mFrictionCoef; /* 0x054 */
    f32 mReflectCoef; /* 0x058 */
    u8 unk_05C[0x12C];
} uCnsTinyChain_cChainGroup;
typedef char uCnsTinyChain_cChainGroup_size_check[sizeof(uCnsTinyChain_cChainGroup) == 0x188 ? 1 : -1];

#endif
