#ifndef MH3U_GAME_UEM066_H
#define MH3U_GAME_UEM066_H

#include "game/uEnemy.h"

/* uEm066_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm066 (seen in 271 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm066_p1A48 {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=2 */
    u8 field_002; /* 0x002 n=2 */
    u8 field_003; /* 0x003 n=13 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=203 */
    u8 field_006; /* 0x006 n=15 */
    u8 field_007; /* 0x007 n=5 */
    u8 unk_008[0x1];
    u8 field_009; /* 0x009 n=1 */
    u8 field_00A; /* 0x00A n=4 */
    u8 unk_00B[0xD];
    f32 field_018; /* 0x018 n=2 */
    u16 field_01C; /* 0x01C n=3 */
    u8 unk_01E[0x6];
    s32 field_024; /* 0x024 n=5 */
    f32 field_028; /* 0x028 n=37 */
    f32 field_02C; /* 0x02C n=25 */
    s32 field_030; /* 0x030 n=26 */
    u8 unk_034[0x4];
    f32 field_038; /* 0x038 n=21 */
    f32 field_03C; /* 0x03C n=21 */
    f32 field_040; /* 0x040 n=21 */
    u8 unk_044[0x24];
    f32 field_068; /* 0x068 n=6 */
    u8 unk_06C[0x4];
    f32 field_070; /* 0x070 n=1 */
    f32 field_074; /* 0x074 n=1 */
    f32 field_078; /* 0x078 n=1 */
    u8 unk_07C[0x4];
    s32 field_080; /* 0x080 n=3 */
    s32 field_084; /* 0x084 n=27 */
    s32 field_088; /* 0x088 n=5 */
    s32 field_08C; /* 0x08C n=1 */
    u8 unk_090[0x8];
    f32 field_098; /* 0x098 n=4 */
    u8 unk_09C[0x3D];
    u8 field_0D9; /* 0x0D9 n=1 */
    u8 field_0DA; /* 0x0DA n=16 */
    u8 field_0DB; /* 0x0DB n=24 */
    u8 field_0DC; /* 0x0DC n=12 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=7 */
    u8 field_0DF; /* 0x0DF n=4 */
    u8 field_0E0; /* 0x0E0 n=13 */
    u8 field_0E1; /* 0x0E1 n=6 */
    u8 unk_0E2[0x4];
    u16 field_0E6; /* 0x0E6 n=1 */
    u8 unk_0E8[0x7];
    u8 field_0EF; /* 0x0EF n=2 */
    u8 unk_0F0[0x1];
    s8 field_0F1; /* 0x0F1 n=4 */
    u8 unk_0F2[0x1];
    u8 field_0F3; /* 0x0F3 n=1 */
    u8 unk_0F4[0x1C];
    f32 field_110; /* 0x110 n=2 */
    u8 unk_114[0xC];
    f32 field_120; /* 0x120 n=4 */
    f32 field_124; /* 0x124 n=2 */
    u8 unk_128[0x131];
    u8 field_259; /* 0x259 n=1 */
    u8 unk_25A[0x4];
    u8 field_25E; /* 0x25E n=1 */
    u8 unk_25F[0x1];
    f32 field_260; /* 0x260 n=21 */
    f32 field_264; /* 0x264 n=24 */
    f32 field_268; /* 0x268 n=25 */
    f32 field_26C; /* 0x26C n=1 */
    f32 field_270; /* 0x270 n=1 */
    f32 field_274; /* 0x274 n=1 */
    f32 field_278; /* 0x278 n=2 */
    u8 unk_27C[0xC];
    f32 field_288; /* 0x288 n=6 */
    s32 field_28C; /* 0x28C n=5 */
    f32 field_290; /* 0x290 n=7 */
    f32 field_294; /* 0x294 n=1 */
    u8 unk_298[0x10];
    f32 field_2A8; /* 0x2A8 n=2 */
    s32 field_2AC; /* 0x2AC n=7 */
    u8 unk_2B0[0x4];
    u8 field_2B4; /* 0x2B4 n=3 */
    u8 unk_2B5[0x1];
    u8 field_2B6; /* 0x2B6 n=13 */
    u8 field_2B7; /* 0x2B7 n=1 */
    u8 unk_2B8[0x9];
    u8 field_2C1; /* 0x2C1 n=1 */
    u8 field_2C2; /* 0x2C2 n=1 */
    u8 unk_2C3[0x1];
    u8 field_2C4; /* 0x2C4 n=1 */
    u8 field_2C5; /* 0x2C5 n=3 */
    u8 field_2C6; /* 0x2C6 n=1 */
    u8 field_2C7; /* 0x2C7 n=3 */
    u8 unk_2C8[0xB9];
    u8 field_381; /* 0x381 n=5 */
    u8 unk_382[0x2E];
    f32 field_3B0; /* 0x3B0 n=2 */
    u8 unk_3B4[0x1C];
    f32 field_3D0; /* 0x3D0 n=1 */
    u8 unk_3D4[0x4];
    u8 field_3D8; /* 0x3D8 n=1 */
    u8 unk_3D9[0x1D];
    u8 field_3F6; /* 0x3F6 n=5 */
    u8 field_3F7; /* 0x3F7 n=3 */
    u8 unk_3F8[0x378];
    u8 field_770; /* 0x770 n=4 */
    u8 unk_771[0x1];
    u16 field_772; /* 0x772 n=1 */
    u8 unk_774[0xC];
    f32 field_780; /* 0x780 n=1 */
    u8 unk_784[0x69];
    u8 field_7ED; /* 0x7ED n=1 */
    u8 unk_7EE[0xA];
    s32 field_7F8; /* 0x7F8 n=2 */
    s32 field_7FC; /* 0x7FC n=1 */
    u8 unk_800[0x8];
    f32 field_808; /* 0x808 n=1 */
    u8 unk_80C[0x18];
    f32 field_824; /* 0x824 n=2 */
    u8 unk_828[0x6C];
    f32 field_894; /* 0x894 n=1 */
    u8 unk_898[0x6];
    u8 field_89E; /* 0x89E n=1 */
    u8 unk_89F[0x17];
    u16 field_8B6; /* 0x8B6 n=1 */
    u8 unk_8B8[0x6B];
    u8 field_923; /* 0x923 n=1 */
    u8 unk_924[0x1D];
    u8 field_941; /* 0x941 n=2 */
    u8 unk_942[0x6];
    f32 field_948; /* 0x948 n=1 */
    u8 unk_94C[0x8];
    u8 field_954; /* 0x954 n=1 */
    u8 unk_955[0x3];
    u8 field_958; /* 0x958 n=1 */
    u8 unk_959[0x5];
    u8 field_95E; /* 0x95E n=1 */
    u8 unk_95F[0x2A];
    u8 field_989; /* 0x989 n=1 */
    u8 field_98A; /* 0x98A n=1 */
    u8 unk_98B[0xD];
    s32 field_998; /* 0x998 n=1 */
    s32 field_99C; /* 0x99C n=1 */
    u8 unk_9A0[0x8];
    f32 field_9A8; /* 0x9A8 n=1 */
    f32 field_9AC; /* 0x9AC n=1 */
    s32 field_9B0; /* 0x9B0 n=1 */
    s32 field_9B4; /* 0x9B4 n=1 */
    u8 unk_9B8[0xC];
    f32 field_9C4; /* 0x9C4 n=1 */
    f32 field_9C8; /* 0x9C8 n=1 */
    u8 unk_9CC[0x8];
    f32 field_9D4; /* 0x9D4 n=1 */
    u8 field_9D8; /* 0x9D8 n=1 */
    u8 field_9D9; /* 0x9D9 n=1 */
    u8 unk_9DA[0x72];
    u8 field_A4C; /* 0xA4C n=1 */
    u8 unk_A4D[0x9D];
    u8 field_AEA; /* 0xAEA n=1 */
    u8 field_AEB; /* 0xAEB n=1 */
    u8 field_AEC; /* 0xAEC n=1 */
    u8 unk_AED[0x135];
    u16 field_C22; /* 0xC22 n=2 */
} uEm066_p1A48;

/* uEm066: 0x1FC8 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm066 {
    uEnemy base; /* 0x000 */
    f32 field_1E70; /* 0x1E70 n=5 indexed */
    u8 unk_1E74[0x3C];
    f32 field_1EB0; /* 0x1EB0 n=3 addr-taken */
    u8 unk_1EB4[0x4];
    f32 field_1EB8; /* 0x1EB8 n=3 */
    u8 unk_1EBC[0x25];
    u8 field_1EE1; /* 0x1EE1 n=3 */
    u8 unk_1EE2[0x30];
    u16 field_1F12; /* 0x1F12 n=3 */
    u8 field_1F14; /* 0x1F14 n=3 */
    u8 unk_1F15[0x63];
    u8 field_1F78; /* 0x1F78 n=2 */
    u8 unk_1F79[0xB];
    f32 field_1F84; /* 0x1F84 n=1 */
    f32 field_1F88; /* 0x1F88 n=1 */
    f32 field_1F8C; /* 0x1F8C n=1 */
    u8 unk_1F90[0x18];
    s32 field_1FA8; /* 0x1FA8 n=1 */
    u8 field_1FAC; /* 0x1FAC n=1 */
    s8 field_1FAD; /* 0x1FAD n=1 */
    u16 field_1FAE; /* 0x1FAE n=1 */
    u8 unk_1FB0[0x14];
    s32 field_1FC4; /* 0x1FC4 n=2 */
} uEm066;
typedef char uEm066_size_check[sizeof(uEm066) == 0x1FC8 ? 1 : -1];

#endif
