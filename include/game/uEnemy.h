#ifndef MH3U_GAME_UENEMY_H
#define MH3U_GAME_UENEMY_H

#include "game/uCharacter.h"

/* uEnemy_p1A48: what the field at 0x1A48 points to when the object is a uEnemy (seen in 76 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEnemy_p1A48 {
    u8 field_000; /* 0x000 n=2 */
    u8 unk_001[0x1];
    u8 field_002; /* 0x002 n=1 */
    u8 field_003; /* 0x003 n=12 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=35 */
    u8 field_006; /* 0x006 n=5 */
    u8 field_007; /* 0x007 n=1 */
    u8 unk_008[0x2];
    u8 field_00A; /* 0x00A n=10 */
    u8 field_00B; /* 0x00B n=3 */
    u8 unk_00C[0x1C];
    f32 field_028; /* 0x028 n=9 */
    f32 field_02C; /* 0x02C n=9 */
    s32 field_030; /* 0x030 n=6 */
    u8 unk_034[0x4];
    s32 field_038; /* 0x038 n=2 */
    s32 field_03C; /* 0x03C n=4 */
    f32 field_040; /* 0x040 n=3 */
    u8 unk_044[0x18];
    f32 field_05C; /* 0x05C n=1 */
    u8 unk_060[0x8];
    f32 field_068; /* 0x068 n=1 */
    u8 unk_06C[0x14];
    s32 field_080; /* 0x080 n=2 */
    s32 field_084; /* 0x084 n=11 */
    s32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=8 */
    f32 field_090; /* 0x090 n=1 */
    f32 field_094; /* 0x094 n=1 */
    f32 field_098; /* 0x098 n=3 */
    u8 unk_09C[0x3C];
    u8 field_0D8; /* 0x0D8 n=1 */
    u8 unk_0D9[0x1];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=8 */
    u8 field_0DC; /* 0x0DC n=10 */
    u8 field_0DD; /* 0x0DD n=2 */
    u8 unk_0DE[0x1];
    u8 field_0DF; /* 0x0DF n=5 */
    u8 field_0E0; /* 0x0E0 n=4 */
    u8 field_0E1; /* 0x0E1 n=1 */
    u8 unk_0E2[0x4];
    u16 field_0E6; /* 0x0E6 n=3 */
    u8 unk_0E8[0x7];
    u8 field_0EF; /* 0x0EF n=1 */
    u8 unk_0F0[0x1];
    s8 field_0F1; /* 0x0F1 n=2 */
    u8 unk_0F2[0x7];
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x9];
    s32 field_104; /* 0x104 n=1 */
    u8 unk_108[0x14];
    s32 field_11C; /* 0x11C n=1 */
    s32 field_120; /* 0x120 n=2 */
    s32 field_124; /* 0x124 n=2 */
    u8 unk_128[0x4];
    s32 field_12C; /* 0x12C n=2 */
    u8 unk_130[0x10];
    u16 field_140; /* 0x140 n=1 */
    u8 unk_142[0x116];
    u8 field_258; /* 0x258 n=1 */
    u8 field_259; /* 0x259 n=1 */
    u8 unk_25A[0x4];
    u8 field_25E; /* 0x25E n=1 */
    u8 unk_25F[0x1];
    f32 field_260; /* 0x260 n=1 */
    f32 field_264; /* 0x264 n=1 */
    f32 field_268; /* 0x268 n=4 */
    u8 unk_26C[0x4];
    f32 field_270; /* 0x270 n=1 */
    f32 field_274; /* 0x274 n=1 */
    f32 field_278; /* 0x278 n=3 */
    u8 unk_27C[0xC];
    f32 field_288; /* 0x288 n=2 */
    f32 field_28C; /* 0x28C n=2 */
    f32 field_290; /* 0x290 n=3 */
    u8 unk_294[0x20];
    u8 field_2B4; /* 0x2B4 n=1 */
    u8 unk_2B5[0xE];
    u8 field_2C3; /* 0x2C3 n=1 */
    u8 unk_2C4[0xBB];
    u8 field_37F; /* 0x37F n=3 */
    u8 unk_380[0x50];
    f32 field_3D0; /* 0x3D0 n=4 */
    u8 unk_3D4[0x39C];
    u8 field_770; /* 0x770 n=1 */
    u8 unk_771[0xF];
    f32 field_780; /* 0x780 n=1 */
    u8 unk_784[0x12];
    u8 field_796; /* 0x796 n=1 */
    u8 unk_797[0x1];
    f32 field_798; /* 0x798 n=1 */
    u8 unk_79C[0x1];
    u8 field_79D; /* 0x79D n=1 */
    u8 unk_79E[0x2];
    f32 field_7A0; /* 0x7A0 n=1 */
    u8 unk_7A4[0x4];
    s32 field_7A8; /* 0x7A8 n=1 */
    s32 field_7AC; /* 0x7AC n=1 */
    s32 field_7B0; /* 0x7B0 n=1 */
    u8 unk_7B4[0x14];
    u8 field_7C8; /* 0x7C8 n=1 */
    u8 field_7C9; /* 0x7C9 n=1 */
    u8 unk_7CA[0x1];
    u8 field_7CB; /* 0x7CB n=2 */
    u8 unk_7CC[0x28];
    f32 field_7F4; /* 0x7F4 n=1 */
    u8 unk_7F8[0x18];
    f32 field_810; /* 0x810 n=1 */
    f32 field_814; /* 0x814 n=3 */
    u8 unk_818[0xC];
    f32 field_824; /* 0x824 n=1 */
    u8 unk_828[0x72];
    u16 field_89A; /* 0x89A n=1 */
    u8 unk_89C[0xBF];
    u8 field_95B; /* 0x95B n=1 */
    u8 unk_95C[0x2];
    u8 field_95E; /* 0x95E n=1 */
    u8 unk_95F[0x11];
    u8 field_970; /* 0x970 n=1 */
    u8 unk_971[0xF];
    s32 field_980; /* 0x980 n=1 */
    s32 field_984; /* 0x984 n=1 */
    u8 field_988; /* 0x988 n=1 */
    u8 field_989; /* 0x989 n=1 */
    u8 unk_98A[0xE];
    s32 field_998; /* 0x998 n=2 */
    u8 unk_99C[0x20];
    f32 field_9BC; /* 0x9BC n=1 */
    u8 unk_9C0[0x84];
    s32 field_A44; /* 0xA44 n=2 */
    s32 field_A48; /* 0xA48 n=2 */
    u8 unk_A4C[0x40];
    u8 field_A8C; /* 0xA8C n=1 */
    u8 unk_A8D[0x7];
    s32 field_A94; /* 0xA94 n=2 */
    s32 field_A98; /* 0xA98 n=1 */
    u8 unk_A9C[0x38];
    s32 field_AD4; /* 0xAD4 n=2 */
    u8 unk_AD8[0x8];
    s32 field_AE0; /* 0xAE0 n=2 */
    s32 field_AE4; /* 0xAE4 n=2 */
    u8 unk_AE8[0x3];
    u8 field_AEB; /* 0xAEB n=1 */
    u8 unk_AEC[0x8];
    s32 field_AF4; /* 0xAF4 n=1 */
    u8 unk_AF8[0x10];
    s32 field_B08; /* 0xB08 n=1 */
    u8 unk_B0C[0x1C];
    s32 field_B28; /* 0xB28 n=1 */
    u8 unk_B2C[0x58];
    s32 field_B84; /* 0xB84 n=1 */
    u8 unk_B88[0x1C];
    s32 field_BA4; /* 0xBA4 n=1 */
    u8 unk_BA8[0x7A];
    u16 field_C22; /* 0xC22 n=1 */
    u8 unk_C24[0x50];
    f32 field_C74; /* 0xC74 n=1 */
    f32 field_C78; /* 0xC78 n=1 */
    s32 field_C7C; /* 0xC7C n=1 */
    u8 unk_C80[0xC];
    s32 field_C8C; /* 0xC8C n=2 */
    s32 field_C90; /* 0xC90 n=2 */
    u8 unk_C94[0x28];
    s32 field_CBC; /* 0xCBC n=2 */
    s32 field_CC0; /* 0xCC0 n=2 */
    s32 field_CC4; /* 0xCC4 n=2 */
    u8 unk_CC8[0x18];
    s32 field_CE0; /* 0xCE0 n=1 */
    s32 field_CE4; /* 0xCE4 n=1 */
} uEnemy_p1A48;

/* uEnemy: 0x1E70 bytes, parent uCharacter. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEnemy {
    uCharacter base; /* 0x000 */
    u8 unk_D60[0x2];
    u8 field_D62; /* 0xD62 n=3 */
    u8 unk_D63[0x792];
    u8 field_14F5; /* 0x14F5 n=2 */
    u8 unk_14F6[0x552];
    uEnemy_p1A48 *field_1A48; /* 0x1A48 n=1086 addr-taken */
    void *field_1A4C; /* 0x1A4C n=2 */
    s32 field_1A50; /* 0x1A50 n=1 */
    f32 field_1A54; /* 0x1A54 n=1 */
    u8 unk_1A58[0x10];
    s32 field_1A68; /* 0x1A68 n=4 */
    u8 unk_1A6C[0x1C];
    s32 field_1A88; /* 0x1A88 n=1 */
    s32 field_1A8C; /* 0x1A8C n=1 */
    s32 field_1A90; /* 0x1A90 n=1 */
    f32 field_1A94; /* 0x1A94 n=1 */
    u8 unk_1A98[0x8];
    u8 unk_1AA0[0x160]; /* 0x1AA0 sub-object (address taken) */
    u8 unk_1C00[0x30]; /* 0x1C00 sub-object (address taken) */
    s32 field_1C30; /* 0x1C30 n=1 */
    s32 field_1C34; /* 0x1C34 n=1 */
    void *field_1C38; /* 0x1C38 n=2 */
    s32 field_1C3C; /* 0x1C3C n=1 */
    s32 field_1C40; /* 0x1C40 n=1 */
    void *field_1C44; /* 0x1C44 n=2 */
    s32 field_1C48; /* 0x1C48 n=1 */
    void *field_1C4C; /* 0x1C4C n=2 */
    s32 field_1C50; /* 0x1C50 n=1 */
    void *field_1C54; /* 0x1C54 n=2 */
    s32 field_1C58; /* 0x1C58 n=1 */
    u8 unk_1C5C[0x202];
    u8 field_1E5E; /* 0x1E5E n=1 */
    u8 unk_1E5F[0xD];
    f32 fBattleModeChangeTimer; /* 0x1E6C */
} uEnemy;
typedef char uEnemy_size_check[sizeof(uEnemy) == 0x1E70 ? 1 : -1];

#endif
