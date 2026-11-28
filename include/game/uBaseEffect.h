#ifndef MH3U_GAME_UBASEEFFECT_H
#define MH3U_GAME_UBASEEFFECT_H

#include "game/uCoord.h"

/* uBaseEffect: 0x1A0 bytes, parent uCoord. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uBaseEffect {
    uCoord base; /* 0x000 */
    s32 field_0F0; /* 0x0F0 n=15 */
    void *field_0F4; /* 0x0F4 n=16 */
    f32 mBaseFps; /* 0x0F8 */
    f32 mDeltaTimeRate; /* 0x0FC */
    f32 field_100; /* 0x100 n=2 */
    f32 mTimeInterpolationRate; /* 0x104 */
    s32 field_108; /* 0x108 n=1 */
    s32 field_10C; /* 0x10C n=3 */
    u8 unk_110[0x4];
    s32 field_114; /* 0x114 n=7 also-narrow */
    s32 field_118; /* 0x118 n=21 */
    void *field_11C; /* 0x11C n=4 */
    f32 field_120; /* 0x120 n=2 */
    f32 field_124; /* 0x124 n=2 */
    f32 field_128; /* 0x128 n=2 */
    f32 field_12C; /* 0x12C n=2 */
    f32 field_130; /* 0x130 n=2 */
    f32 field_134; /* 0x134 n=2 */
    f32 field_138; /* 0x138 n=2 */
    f32 field_13C; /* 0x13C n=2 */
    f32 field_140; /* 0x140 n=2 */
    f32 field_144; /* 0x144 n=2 */
    f32 field_148; /* 0x148 n=2 */
    f32 field_14C; /* 0x14C n=2 */
    f32 field_150; /* 0x150 n=2 */
    f32 field_154; /* 0x154 n=2 */
    f32 field_158; /* 0x158 n=2 */
    f32 field_15C; /* 0x15C n=2 */
    f32 field_160; /* 0x160 n=2 */
    f32 field_164; /* 0x164 n=2 */
    f32 field_168; /* 0x168 n=2 */
    u8 unk_16C[0x14];
    f32 field_180; /* 0x180 n=1 */
    u8 unk_184[0x1C];
} uBaseEffect;
typedef char uBaseEffect_size_check[sizeof(uBaseEffect) == 0x1A0 ? 1 : -1];

#endif
