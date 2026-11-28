#ifndef MH3U_GAME_SGRASS_H
#define MH3U_GAME_SGRASS_H

#include "game/cSystem.h"

/* sGrass: 0x68 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGrass {
    cSystem base; /* 0x000 */
    u8 unk_014[0x14];
    u32 mWindMask; /* 0x028 */
    u8 unk_02C[0x4];
    u8 mForcedFade; /* 0x030 */
    u8 unk_031[0x3];
    f32 mFadeBeginDistance; /* 0x034 */
    f32 mFadeEndDistance; /* 0x038 */
    u8 unk_03C[0x10];
    u8 mUseAlphaToCoverage; /* 0x04C */
    u8 unk_04D[0x3];
    char * mOutputPath; /* 0x050 */
    u8 unk_054[0x4];
    MtVector3 mSBCOffset; /* 0x058 */
} sGrass;
typedef char sGrass_size_check[sizeof(sGrass) == 0x68 ? 1 : -1];

#endif
