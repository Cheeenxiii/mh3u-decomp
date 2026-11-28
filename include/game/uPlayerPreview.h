#ifndef MH3U_GAME_UPLAYERPREVIEW_H
#define MH3U_GAME_UPLAYERPREVIEW_H

#include "game/uPlayer.h"

/* uPlayerPreview_pD5C: what uCharacter.field at 0xD5C points to when the object is a uPlayerPreview (seen in 107 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uPlayerPreview_pD5C {
    u8 field_000; /* 0x000 n=1 */
    u8 field_001; /* 0x001 n=2 */
    u8 field_002; /* 0x002 n=14 */
    u8 unk_003[0x4];
    u8 field_007; /* 0x007 n=59 */
    u8 field_008; /* 0x008 n=10 */
    u8 field_009; /* 0x009 n=9 */
    u8 unk_00A[0x32];
    u8 field_03C; /* 0x03C n=10 */
    u8 field_03D; /* 0x03D n=12 */
    u8 field_03E; /* 0x03E n=4 */
    u8 unk_03F[0x1];
    u16 field_040; /* 0x040 n=5 */
    u8 field_042; /* 0x042 n=1 */
    u8 field_043; /* 0x043 n=1 */
    u16 field_044; /* 0x044 n=1 */
    u8 unk_046[0xE];
    u8 field_054; /* 0x054 n=1 */
    u8 field_055; /* 0x055 n=2 */
    u8 field_056; /* 0x056 n=4 */
    u8 unk_057[0x1];
    u8 field_058; /* 0x058 n=15 */
    u8 unk_059[0x10];
    u8 field_069; /* 0x069 n=1 */
    u8 unk_06A[0x6];
    s32 field_070; /* 0x070 n=2 */
    u8 unk_074[0x3];
    u8 field_077; /* 0x077 n=1 */
    u8 unk_078[0x18];
    f32 field_090; /* 0x090 n=20 */
    f32 field_094; /* 0x094 n=20 */
    s32 field_098; /* 0x098 n=11 */
    f32 field_09C; /* 0x09C n=1 */
    f32 field_0A0; /* 0x0A0 n=1 */
    u8 unk_0A4[0x14];
    f32 field_0B8; /* 0x0B8 n=2 */
    f32 field_0BC; /* 0x0BC n=2 */
    u8 unk_0C0[0x4];
    f32 field_0C4; /* 0x0C4 n=1 */
    f32 field_0C8; /* 0x0C8 n=1 */
    u8 unk_0CC[0xC];
    f32 field_0D8; /* 0x0D8 n=3 */
    f32 field_0DC; /* 0x0DC n=9 */
    f32 field_0E0; /* 0x0E0 n=3 */
    u8 unk_0E4[0x34];
    s32 field_118; /* 0x118 n=9 */
    u8 unk_11C[0x4];
    f32 field_120; /* 0x120 n=2 */
    f32 field_124; /* 0x124 n=4 */
    u8 unk_128[0xF];
    u8 field_137; /* 0x137 n=1 */
    f32 field_138; /* 0x138 n=2 */
    f32 field_13C; /* 0x13C n=3 */
    f32 field_140; /* 0x140 n=2 */
    u8 unk_144[0x4];
    f32 field_148; /* 0x148 n=2 */
    f32 field_14C; /* 0x14C n=4 */
    f32 field_150; /* 0x150 n=2 */
    u8 unk_154[0x24];
    s32 field_178; /* 0x178 n=7 */
    u8 unk_17C[0x8];
    f32 field_184; /* 0x184 n=1 */
    f32 field_188; /* 0x188 n=1 */
    u8 unk_18C[0x8];
    u16 field_194; /* 0x194 n=2 */
    u16 field_196; /* 0x196 n=1 */
    u16 field_198; /* 0x198 n=1 */
    u8 unk_19A[0xA];
    s32 field_1A4; /* 0x1A4 n=1 */
    u8 unk_1A8[0x8C];
    f32 field_234; /* 0x234 n=1 */
    u8 unk_238[0x39];
    u8 field_271; /* 0x271 n=2 */
    u8 unk_272[0x2];
    u8 field_274; /* 0x274 n=1 */
    u8 field_275; /* 0x275 n=1 */
    u8 unk_276[0x2];
    f32 field_278; /* 0x278 n=1 */
    f32 field_27C; /* 0x27C n=1 */
    s32 field_280; /* 0x280 n=1 */
    u16 field_284; /* 0x284 n=1 */
    u16 field_286; /* 0x286 n=1 */
    u8 unk_288[0x64];
    s32 field_2EC; /* 0x2EC n=3 */
    u8 unk_2F0[0xC0];
    u8 field_3B0; /* 0x3B0 n=1 */
    u8 unk_3B1[0x1];
    u16 field_3B2; /* 0x3B2 n=1 */
    u8 unk_3B4[0x84];
    f32 field_438; /* 0x438 n=1 */
    u8 unk_43C[0x8];
    f32 field_444; /* 0x444 n=5 */
    f32 field_448; /* 0x448 n=5 */
    u8 unk_44C[0x5];
    u8 field_451; /* 0x451 n=1 */
    u8 field_452; /* 0x452 n=2 */
    u8 field_453; /* 0x453 n=1 */
    u8 unk_454[0x1];
    u8 field_455; /* 0x455 n=2 */
    u8 unk_456[0x2];
    u16 field_458; /* 0x458 n=1 */
    u8 unk_45A[0xD6];
    u16 field_530; /* 0x530 n=1 */
    u16 field_532; /* 0x532 n=1 */
    u16 field_534; /* 0x534 n=1 */
    u16 field_536; /* 0x536 n=1 */
    u16 field_538; /* 0x538 n=1 */
    u16 field_53A; /* 0x53A n=1 */
    u8 unk_53C[0x20];
    u16 field_55C; /* 0x55C n=1 */
    u16 field_55E; /* 0x55E n=1 */
    u8 unk_560[0x6];
    u8 field_566; /* 0x566 n=1 */
    u8 unk_567[0x9];
    f32 field_570; /* 0x570 n=4 */
    f32 field_574; /* 0x574 n=4 */
    s32 field_578; /* 0x578 n=1 */
    u8 field_57C; /* 0x57C n=5 */
    u8 field_57D; /* 0x57D n=1 */
    u8 unk_57E[0x2];
    f32 field_580; /* 0x580 n=1 */
    u8 unk_584[0x8];
    f32 field_58C; /* 0x58C n=3 */
    s32 field_590; /* 0x590 n=2 */
    u8 unk_594[0x10];
    s32 field_5A4; /* 0x5A4 n=1 */
    u8 unk_5A8[0x48];
    f32 field_5F0; /* 0x5F0 n=1 */
    u8 unk_5F4[0x8];
    u8 field_5FC; /* 0x5FC n=1 */
    u8 unk_5FD[0x3];
    f32 field_600; /* 0x600 n=10 */
    u8 unk_604[0x20];
    u16 field_624; /* 0x624 n=1 */
    u8 unk_626[0xE];
    u16 field_634; /* 0x634 n=1 */
    u8 unk_636[0xA];
    f32 field_640; /* 0x640 n=2 */
    u8 unk_644[0x10];
    s16 field_654; /* 0x654 n=1 */
    s16 field_656; /* 0x656 n=1 */
    u8 unk_658[0x20];
    f32 field_678; /* 0x678 n=1 */
    f32 field_67C; /* 0x67C n=1 */
    u8 unk_680[0x80];
    s32 field_700; /* 0x700 n=1 */
    s32 field_704; /* 0x704 n=1 */
    s32 field_708; /* 0x708 n=1 */
    u8 unk_70C[0x1B0];
    f32 field_8BC; /* 0x8BC n=1 */
    u8 unk_8C0[0x14];
    u8 field_8D4; /* 0x8D4 n=2 */
    u8 field_8D5; /* 0x8D5 n=1 */
    u8 unk_8D6[0xDE];
    s32 field_9B4; /* 0x9B4 n=1 */
    u8 unk_9B8[0x3];
    u8 field_9BB; /* 0x9BB n=1 */
    u8 unk_9BC[0x11];
    u8 field_9CD; /* 0x9CD n=2 */
    u8 unk_9CE[0x8];
    u8 field_9D6; /* 0x9D6 n=2 */
    u8 unk_9D7[0x59];
    u8 field_A30; /* 0xA30 n=1 */
    u8 unk_A31[0x18];
    u8 field_A49; /* 0xA49 n=2 */
    u8 unk_A4A[0x8];
    u8 field_A52; /* 0xA52 n=2 */
    u8 unk_A53[0x59];
    u8 field_AAC; /* 0xAAC n=1 */
    u8 unk_AAD[0x3C];
    u8 field_AE9; /* 0xAE9 n=9 */
    u8 field_AEA; /* 0xAEA n=5 */
    u8 field_AEB; /* 0xAEB n=1 */
    u8 unk_AEC[0x4];
    u8 field_AF0; /* 0xAF0 n=1 */
    u8 field_AF1; /* 0xAF1 n=1 */
    u8 unk_AF2[0x2A];
    u8 field_B1C; /* 0xB1C n=1 */
    u8 unk_B1D[0x2];
    u8 field_B1F; /* 0xB1F n=5 */
    u8 unk_B20[0x70];
    f32 field_B90; /* 0xB90 n=1 */
    f32 field_B94; /* 0xB94 n=1 */
    u8 unk_B98[0x4];
    u8 field_B9C; /* 0xB9C n=1 */
    u8 field_B9D; /* 0xB9D n=1 */
    u8 field_B9E; /* 0xB9E n=1 */
    u8 field_B9F; /* 0xB9F n=2 */
    u8 field_BA0; /* 0xBA0 n=1 */
    u8 field_BA1; /* 0xBA1 n=1 */
    u8 field_BA2; /* 0xBA2 n=1 */
    u8 unk_BA3[0x1];
    f32 field_BA4; /* 0xBA4 n=1 */
    f32 field_BA8; /* 0xBA8 n=1 */
    u8 unk_BAC[0x5];
    u8 field_BB1; /* 0xBB1 n=6 */
    u8 unk_BB2[0x2];
    f32 field_BB4; /* 0xBB4 n=1 */
    f32 field_BB8; /* 0xBB8 n=1 */
    s32 field_BBC; /* 0xBBC n=1 */
    u8 unk_BC0[0x1A4];
    u8 field_D64; /* 0xD64 n=1 */
    u8 unk_D65[0x7D];
    u8 field_DE2; /* 0xDE2 n=1 */
    u8 unk_DE3[0x7D];
    f32 field_E60; /* 0xE60 n=1 */
    f32 field_E64; /* 0xE64 n=1 */
    u8 unk_E68[0x4];
    u8 field_E6C; /* 0xE6C n=1 */
    u8 unk_E6D[0x1];
    u16 field_E6E; /* 0xE6E n=1 */
    u16 field_E70; /* 0xE70 n=1 */
    u8 unk_E72[0x4];
    u8 field_E76; /* 0xE76 n=1 */
    u8 unk_E77[0x7];
    u8 field_E7E; /* 0xE7E n=1 */
    u8 field_E7F; /* 0xE7F n=1 */
    u8 unk_E80[0x24];
    f32 field_EA4; /* 0xEA4 n=1 */
    f32 field_EA8; /* 0xEA8 n=1 */
    u8 unk_EAC[0x14];
    u8 field_EC0; /* 0xEC0 n=1 */
    u8 unk_EC1[0x597];
    u8 field_1458; /* 0x1458 n=1 */
    u8 unk_1459[0xF];
    u8 field_1468; /* 0x1468 n=1 */
    u8 unk_1469[0xAF];
    u8 field_1518; /* 0x1518 n=1 */
} uPlayerPreview_pD5C;

/* uPlayerPreview: 0x26B0 bytes, parent uPlayer. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uPlayerPreview {
    uPlayer base; /* 0x000 */
    void *field_26A8; /* 0x26A8 n=3 */
    u8 unk_26AC[0x4];
} uPlayerPreview;
typedef char uPlayerPreview_size_check[sizeof(uPlayerPreview) == 0x26B0 ? 1 : -1];

#endif
