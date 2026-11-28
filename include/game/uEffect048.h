#ifndef MH3U_GAME_UEFFECT048_H
#define MH3U_GAME_UEFFECT048_H

#include "game/uEffectCore.h"

/* uEffect048_p0A0: what uEffectCore.field at 0x0A0 points to when the object is a uEffect048 (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEffect048_p0A0 {
    u8 unk_000[0x8];
    s32 field_008; /* 0x008 n=2 */
    u8 unk_00C[0x8];
    s32 field_014; /* 0x014 n=1 */
    s32 field_018; /* 0x018 n=7 */
    s32 field_01C; /* 0x01C n=6 */
    s32 field_020; /* 0x020 n=4 */
    f32 field_024; /* 0x024 n=4 */
    u8 unk_028[0x18];
    f32 field_040; /* 0x040 n=3 */
    f32 field_044; /* 0x044 n=2 */
    f32 field_048; /* 0x048 n=3 */
    f32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=1 */
    s32 field_054; /* 0x054 n=1 */
    s32 field_058; /* 0x058 n=1 */
    u8 unk_05C[0x4];
    s32 field_060; /* 0x060 n=2 */
} uEffect048_p0A0;

/* uEffect048_p120: what the field at 0x120 points to when the object is a uEffect048 (seen in 15 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEffect048_p120 {
    s32 field_000; /* 0x000 n=2 */
    u8 field_004; /* 0x004 n=2 */
    u8 unk_005[0x3];
    f32 field_008; /* 0x008 n=3 */
    f32 field_00C; /* 0x00C n=2 */
    f32 field_010; /* 0x010 n=3 */
    u8 unk_014[0x4];
    f32 field_018; /* 0x018 n=3 */
    f32 field_01C; /* 0x01C n=3 */
    f32 field_020; /* 0x020 n=3 */
    u8 unk_024[0x4];
    f32 field_028; /* 0x028 n=1 */
    f32 field_02C; /* 0x02C n=1 */
    u8 unk_030[0x8];
    f32 field_038; /* 0x038 n=1 */
    u8 unk_03C[0x4];
    s32 field_040; /* 0x040 n=2 */
    u8 unk_044[0x4];
    s32 field_048; /* 0x048 n=2 */
    s32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=2 */
    u8 unk_054[0x4];
    s32 field_058; /* 0x058 n=2 */
    s32 field_05C; /* 0x05C n=2 */
    s32 field_060; /* 0x060 n=2 */
    s8 field_064; /* 0x064 n=7 */
    u8 field_065; /* 0x065 n=1 */
    u8 field_066; /* 0x066 n=1 */
    u8 field_067; /* 0x067 n=2 */
    u16 field_068; /* 0x068 n=3 */
    u8 field_06A; /* 0x06A n=1 */
    u8 field_06B; /* 0x06B n=4 */
    u8 field_06C; /* 0x06C n=3 */
} uEffect048_p120;

/* uEffect048: 0x128 bytes, parent uEffectCore. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEffect048 {
    uEffectCore base; /* 0x000 */
    u8 unk_0B0[0x70];
    uEffect048_p120 *field_120; /* 0x120 n=15 */
    void *field_124; /* 0x124 n=2 */
} uEffect048;
typedef char uEffect048_size_check[sizeof(uEffect048) == 0x128 ? 1 : -1];

#endif
