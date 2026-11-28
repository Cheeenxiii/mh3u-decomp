#ifndef MH3U_GAME_UEFFECT_H
#define MH3U_GAME_UEFFECT_H

#include "game/uBaseEffect.h"

/* uEffect_p000: what MtObject.field at 0x000 points to when the object is a uEffect (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEffect_p000 {
    u8 unk_000[0x58];
    s32 field_058; /* 0x058 n=1 */
    s32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x20];
    s32 field_080; /* 0x080 n=2 */
    u8 unk_084[0x48];
    s32 field_0CC; /* 0x0CC n=1 */
    s32 field_0D0; /* 0x0D0 n=2 */
    s32 field_0D4; /* 0x0D4 n=2 */
    s32 field_0D8; /* 0x0D8 n=2 */
    s32 field_0DC; /* 0x0DC n=1 */
    u8 unk_0E0[0x8];
    s32 field_0E8; /* 0x0E8 n=1 */
    s32 field_0EC; /* 0x0EC n=1 */
    s32 field_0F0; /* 0x0F0 n=1 */
} uEffect_p000;

/* uEffect: 0x210 bytes, parent uBaseEffect. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEffect {
    uBaseEffect base; /* 0x000 */
    u8 unk_1A0[0x14];
    s32 field_1B4; /* 0x1B4 n=1 */
    u8 unk_1B8[0x3];
    u8 field_1BB; /* 0x1BB n=2 */
    f32 mGravityCoef; /* 0x1BC */
    s32 field_1C0; /* 0x1C0 n=5 */
    s32 field_1C4; /* 0x1C4 n=2 */
    u32 mGroupFlag; /* 0x1C8 */
    u32 mMaterialFlag; /* 0x1CC */
    void *field_1D0; /* 0x1D0 n=4 */
    s32 field_1D4; /* 0x1D4 n=2 */
    u8 unk_1D8[0x8];
    s32 field_1E0; /* 0x1E0 n=5 also-narrow */
    s32 field_1E4; /* 0x1E4 n=8 also-narrow */
    u8 unk_1E8[0x4];
    s32 field_1EC; /* 0x1EC n=2 */
    void *field_1F0; /* 0x1F0 n=15 */
    s32 field_1F4; /* 0x1F4 n=8 */
    s32 field_1F8; /* 0x1F8 n=3 */
    u8 unk_1FC[0x8];
    s32 field_204; /* 0x204 n=4 */
    s32 mDrawDepthBias; /* 0x208 */
    u8 unk_20C[0x4];
} uEffect;
typedef char uEffect_size_check[sizeof(uEffect) == 0x210 ? 1 : -1];

#endif
