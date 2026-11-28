#ifndef MH3U_GAME_UCNSTINYCHAIN_H
#define MH3U_GAME_UCNSTINYCHAIN_H

#include "game/uCnsGroup.h"

/* uCnsTinyChain: 0x1F8 bytes, parent uCnsGroup. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uCnsTinyChain {
    uCnsGroup base; /* 0x000 */
    f32 mStepTime; /* 0x078 */
    f32 mGravityScaling; /* 0x07C */
    f32 mGlobalTransForceCoef; /* 0x080 */
    f32 mGlobalDamping; /* 0x084 */
    f32 mSpringScaling; /* 0x088 */
    f32 mWindScaling; /* 0x08C */
    f32 mReflectScaling; /* 0x090 */
    u8 mSolveStrNum; /* 0x094 */
    u8 mSolveAngNum; /* 0x095 */
    u8 mSolveMdlColNum; /* 0x096 */
    u8 mSolveSelColNum; /* 0x097 */
    u8 mSolveScrColNum; /* 0x098 */
    u8 mSolveChnColNum; /* 0x099 */
    u8 unk_09A[0xA];
    u32 mStabilizeNum; /* 0x0A4 */
    u8 unk_0A8[0x4];
    void * mpModelCol; /* 0x0AC */
    void * mpParent; /* 0x0B0 */
    u8 unk_0B4[0x4];
    MtMatrix44 mParentMat; /* 0x0B8 */
    u8 unk_0F8[0x40];
    f32 mBlendParent; /* 0x138 */
    u8 unk_13C[0xBC];
} uCnsTinyChain;
typedef char uCnsTinyChain_size_check[sizeof(uCnsTinyChain) == 0x1F8 ? 1 : -1];

#endif
