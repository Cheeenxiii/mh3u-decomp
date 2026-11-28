#ifndef MH3U_GAME_UCNSTINYCHAIN_CCHAINNODE_H
#define MH3U_GAME_UCNSTINYCHAIN_CCHAINNODE_H

#include "game/uCnsGroup/cNode.h"

/* uCnsTinyChain::cChainNode: 0x178 bytes, parent uCnsGroup::cNode. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsTinyChain_cChainNode {
    uCnsGroup_cNode base; /* 0x000 */
    u8 unk_008[0x8];
    f32 mR; /* 0x010 */
    u8 unk_014[0x4];
    MtMatrix44 mAngleAxis; /* 0x018 */
    u8 unk_058[0x4];
    f32 mMass; /* 0x05C */
    f32 mElasticCoef; /* 0x060 */
    f32 mWindEff; /* 0x064 */
    u8 unk_068[0x8];
    MtMatrix44 mMat; /* 0x070 */
    u8 unk_0B0[0xC8];
} uCnsTinyChain_cChainNode;
typedef char uCnsTinyChain_cChainNode_size_check[sizeof(uCnsTinyChain_cChainNode) == 0x178 ? 1 : -1];

#endif
