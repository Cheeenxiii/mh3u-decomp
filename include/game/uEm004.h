#ifndef MH3U_GAME_UEM004_H
#define MH3U_GAME_UEM004_H

#include "game/uEnemy.h"

/* uEm004_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm004 (seen in 62 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm004_p1A48 {
    u8 field_000; /* 0x000 n=2 */
    u8 field_001; /* 0x001 n=2 */
    u8 field_002; /* 0x002 n=1 */
    u8 field_003; /* 0x003 n=14 */
    u8 field_004; /* 0x004 n=3 */
    u8 field_005; /* 0x005 n=32 */
    u8 field_006; /* 0x006 n=6 */
    u8 field_007; /* 0x007 n=2 */
    u8 field_008; /* 0x008 n=2 */
    u8 field_009; /* 0x009 n=2 */
    u8 field_00A; /* 0x00A n=3 */
    u8 unk_00B[0x1];
    u8 field_00C; /* 0x00C n=1 */
    u8 field_00D; /* 0x00D n=1 */
    u8 unk_00E[0x3];
    u8 field_011; /* 0x011 n=1 */
    u8 unk_012[0x1];
    u8 field_013; /* 0x013 n=1 */
    u8 unk_014[0x2];
    u8 field_016; /* 0x016 n=1 */
    u8 field_017; /* 0x017 n=1 */
    f32 field_018; /* 0x018 n=1 */
    u16 field_01C; /* 0x01C n=2 */
    u8 unk_01E[0x2];
    u8 field_020; /* 0x020 n=1 */
    u8 unk_021[0x3];
    s32 field_024; /* 0x024 n=4 */
    f32 field_028; /* 0x028 n=5 */
    f32 field_02C; /* 0x02C n=4 */
    s32 field_030; /* 0x030 n=4 */
    u8 unk_034[0x4];
    f32 field_038; /* 0x038 n=2 */
    f32 field_03C; /* 0x03C n=4 */
    f32 field_040; /* 0x040 n=2 */
    u8 unk_044[0x24];
    f32 field_068; /* 0x068 n=1 */
    u8 unk_06C[0x14];
    s32 field_080; /* 0x080 n=1 */
    s32 field_084; /* 0x084 n=4 */
    s32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=5 */
    s32 field_090; /* 0x090 n=1 */
    s32 field_094; /* 0x094 n=1 */
    f32 field_098; /* 0x098 n=1 */
    f32 field_09C; /* 0x09C n=1 */
    u8 unk_0A0[0x20];
    f32 field_0C0; /* 0x0C0 n=1 */
    f32 field_0C4; /* 0x0C4 n=1 */
    u8 unk_0C8[0x4];
    f32 field_0CC; /* 0x0CC n=1 */
    f32 field_0D0; /* 0x0D0 n=1 */
    u8 unk_0D4[0x4];
    u8 field_0D8; /* 0x0D8 n=1 */
    u8 unk_0D9[0x1];
    u8 field_0DA; /* 0x0DA n=5 */
    u8 field_0DB; /* 0x0DB n=11 */
    u8 field_0DC; /* 0x0DC n=3 */
    u8 field_0DD; /* 0x0DD n=1 */
    u8 field_0DE; /* 0x0DE n=1 */
    u8 field_0DF; /* 0x0DF n=5 */
    u8 unk_0E0[0x2];
    u8 field_0E2; /* 0x0E2 n=1 */
    u8 field_0E3; /* 0x0E3 n=1 */
    u8 field_0E4; /* 0x0E4 n=1 */
    u8 field_0E5; /* 0x0E5 n=1 */
    u16 field_0E6; /* 0x0E6 n=3 */
    u8 field_0E8; /* 0x0E8 n=1 */
    u8 field_0E9; /* 0x0E9 n=1 */
    u16 field_0EA; /* 0x0EA n=1 */
    u8 unk_0EC[0x2];
    u8 field_0EE; /* 0x0EE n=3 */
    u8 field_0EF; /* 0x0EF n=2 */
    u8 field_0F0; /* 0x0F0 n=1 */
    s8 field_0F1; /* 0x0F1 n=1 */
    u8 field_0F2; /* 0x0F2 n=1 */
    u8 field_0F3; /* 0x0F3 n=1 */
    u8 field_0F4; /* 0x0F4 n=1 */
    u8 field_0F5; /* 0x0F5 n=1 */
    u8 field_0F6; /* 0x0F6 n=1 */
    u8 field_0F7; /* 0x0F7 n=1 */
    u8 field_0F8; /* 0x0F8 n=1 */
    u8 field_0F9; /* 0x0F9 n=1 */
    u8 field_0FA; /* 0x0FA n=1 */
    u8 unk_0FB[0x1];
    f32 field_0FC; /* 0x0FC n=1 */
    f32 field_100; /* 0x100 n=1 */
    u8 unk_104[0x4];
    f32 field_108; /* 0x108 n=1 */
    u8 field_10C; /* 0x10C n=1 */
    u8 unk_10D[0x1F];
    s32 field_12C; /* 0x12C n=1 */
    u8 unk_130[0x138];
    f32 field_268; /* 0x268 n=1 */
    u8 unk_26C[0x1C];
    f32 field_288; /* 0x288 n=2 */
    f32 field_28C; /* 0x28C n=2 */
    f32 field_290; /* 0x290 n=2 */
    u8 unk_294[0x14];
    f32 field_2A8; /* 0x2A8 n=1 */
    u8 unk_2AC[0x8];
    u8 field_2B4; /* 0x2B4 n=1 */
    u8 field_2B5; /* 0x2B5 n=1 */
    u8 field_2B6; /* 0x2B6 n=1 */
    u8 field_2B7; /* 0x2B7 n=1 */
    u8 unk_2B8[0x6];
    u8 field_2BE; /* 0x2BE n=1 */
    u8 field_2BF; /* 0x2BF n=1 */
    u8 field_2C0; /* 0x2C0 n=1 */
    u8 field_2C1; /* 0x2C1 n=1 */
    u8 field_2C2; /* 0x2C2 n=1 */
    u8 field_2C3; /* 0x2C3 n=1 */
    u8 field_2C4; /* 0x2C4 n=1 */
    u8 field_2C5; /* 0x2C5 n=1 */
    u8 field_2C6; /* 0x2C6 n=1 */
    u8 field_2C7; /* 0x2C7 n=1 */
    s32 field_2C8; /* 0x2C8 n=1 */
    s32 field_2CC; /* 0x2CC n=1 */
    s32 field_2D0; /* 0x2D0 n=1 */
    s32 field_2D4; /* 0x2D4 n=1 */
    s32 field_2D8; /* 0x2D8 n=1 */
    s32 field_2DC; /* 0x2DC n=1 */
    u8 unk_2E0[0x84];
    s32 field_364; /* 0x364 n=1 */
    s32 field_368; /* 0x368 n=1 */
    s32 field_36C; /* 0x36C n=1 */
    s32 field_370; /* 0x370 n=1 */
    s32 field_374; /* 0x374 n=1 */
    s32 field_378; /* 0x378 n=1 */
    u8 field_37C; /* 0x37C n=1 */
    u8 field_37D; /* 0x37D n=1 */
    u8 field_37E; /* 0x37E n=1 */
    u8 field_37F; /* 0x37F n=1 */
    u8 field_380; /* 0x380 n=1 */
    u8 field_381; /* 0x381 n=1 */
    u8 field_382; /* 0x382 n=1 */
    u8 unk_383[0x1];
    f32 field_384; /* 0x384 n=1 */
    f32 field_388; /* 0x388 n=1 */
    u8 unk_38C[0x2C];
    f32 field_3B8; /* 0x3B8 n=1 */
    f32 field_3BC; /* 0x3BC n=1 */
    f32 field_3C0; /* 0x3C0 n=1 */
    f32 field_3C4; /* 0x3C4 n=1 */
    f32 field_3C8; /* 0x3C8 n=1 */
    f32 field_3CC; /* 0x3CC n=1 */
    u8 unk_3D0[0x4];
    f32 field_3D4; /* 0x3D4 n=1 */
    u8 field_3D8; /* 0x3D8 n=1 */
    u8 unk_3D9[0x4];
    u8 field_3DD; /* 0x3DD n=1 */
    u8 unk_3DE[0xCE];
    s32 field_4AC; /* 0x4AC n=1 */
    u8 unk_4B0[0x2E5];
    u8 field_795; /* 0x795 n=4 */
    u8 unk_796[0x4A];
    u16 field_7E0; /* 0x7E0 n=1 */
    u8 unk_7E2[0x8];
    u8 field_7EA; /* 0x7EA n=1 */
    u8 field_7EB; /* 0x7EB n=1 */
    u8 unk_7EC[0xC];
    s32 field_7F8; /* 0x7F8 n=1 */
    u8 unk_7FC[0x1C];
    f32 field_818; /* 0x818 n=1 */
    f32 field_81C; /* 0x81C n=1 */
    f32 field_820; /* 0x820 n=1 */
    u8 unk_824[0x4];
    u8 field_828; /* 0x828 n=1 */
    u8 field_829; /* 0x829 n=1 */
    u8 field_82A; /* 0x82A n=1 */
    u8 unk_82B[0x1];
    s32 field_82C; /* 0x82C n=1 */
    s32 field_830; /* 0x830 n=1 */
    s32 field_834; /* 0x834 n=1 */
    s32 field_838; /* 0x838 n=1 */
    u8 unk_83C[0x30];
    s32 field_86C; /* 0x86C n=1 */
    u8 field_870; /* 0x870 n=1 */
    u8 field_871; /* 0x871 n=1 */
    u8 unk_872[0xA];
    u16 field_87C; /* 0x87C n=1 */
    u16 field_87E; /* 0x87E n=1 */
    u16 field_880; /* 0x880 n=1 */
    u8 unk_882[0x2];
    f32 field_884; /* 0x884 n=1 */
    f32 field_888; /* 0x888 n=1 */
    u16 field_88C; /* 0x88C n=1 */
    u8 unk_88E[0x11];
    u8 field_89F; /* 0x89F n=1 */
    u8 unk_8A0[0x8];
    u16 field_8A8; /* 0x8A8 n=1 */
    u8 unk_8AA[0x9];
    u8 field_8B3; /* 0x8B3 n=1 */
    u8 field_8B4; /* 0x8B4 n=1 */
    u8 unk_8B5[0x1];
    u16 field_8B6; /* 0x8B6 n=3 */
    u8 unk_8B8[0x40];
    s32 field_8F8; /* 0x8F8 n=1 */
    u8 unk_8FC[0x24];
    u8 field_920; /* 0x920 n=1 */
    u8 unk_921[0x3];
    s32 field_924; /* 0x924 n=2 */
    s32 field_928; /* 0x928 n=1 */
    s32 field_92C; /* 0x92C n=1 */
    s32 field_930; /* 0x930 n=1 */
    f32 field_934; /* 0x934 n=1 */
    f32 field_938; /* 0x938 n=1 */
    f32 field_93C; /* 0x93C n=1 */
    u8 field_940; /* 0x940 n=1 */
    u8 field_941; /* 0x941 n=1 */
    u8 unk_942[0xA];
    u16 field_94C; /* 0x94C n=1 */
    u8 unk_94E[0x2];
    f32 field_950; /* 0x950 n=1 */
    u8 field_954; /* 0x954 n=1 */
    u8 unk_955[0x7];
    u8 field_95C; /* 0x95C n=1 */
    u8 field_95D; /* 0x95D n=1 */
    u8 field_95E; /* 0x95E n=1 */
    u8 unk_95F[0xD1];
    f32 field_A30; /* 0xA30 n=1 */
    f32 field_A34; /* 0xA34 n=1 */
    u8 unk_A38[0xA0];
    u8 field_AD8; /* 0xAD8 n=1 */
    u8 unk_AD9[0x11];
    u8 field_AEA; /* 0xAEA n=2 */
    u8 field_AEB; /* 0xAEB n=1 */
    u8 field_AEC; /* 0xAEC n=1 */
    u8 field_AED; /* 0xAED n=1 */
    u8 field_AEE; /* 0xAEE n=1 */
    u8 unk_AEF[0x9];
    u8 field_AF8; /* 0xAF8 n=1 */
    u8 field_AF9; /* 0xAF9 n=1 */
    u8 field_AFA; /* 0xAFA n=1 */
    u8 field_AFB; /* 0xAFB n=1 */
    u8 unk_AFC[0x9];
    u8 field_B05; /* 0xB05 n=1 */
    u8 unk_B06[0x11C];
    u16 field_C22; /* 0xC22 n=1 */
    u8 unk_C24[0x2];
    u8 field_C26; /* 0xC26 n=1 */
    u8 unk_C27[0x21];
    s32 field_C48; /* 0xC48 n=1 */
    s32 field_C4C; /* 0xC4C n=1 */
    s32 field_C50; /* 0xC50 n=1 */
    s32 field_C54; /* 0xC54 n=1 */
    s32 field_C58; /* 0xC58 n=1 */
    s32 field_C5C; /* 0xC5C n=1 */
    u8 unk_C60[0x10];
    f32 field_C70; /* 0xC70 n=1 */
} uEm004_p1A48;

/* uEm004: 0x2008 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm004 {
    uEnemy base; /* 0x000 */
    f32 field_1E70; /* 0x1E70 n=1 */
    f32 field_1E74; /* 0x1E74 n=2 */
    f32 field_1E78; /* 0x1E78 n=2 */
    f32 field_1E7C; /* 0x1E7C n=1 */
    f32 field_1E80; /* 0x1E80 n=2 */
    u8 unk_1E84[0x1];
    u8 field_1E85; /* 0x1E85 n=1 */
    u8 unk_1E86[0x2];
    f32 field_1E88; /* 0x1E88 n=1 */
    u8 field_1E8C; /* 0x1E8C n=1 */
    u8 field_1E8D; /* 0x1E8D n=1 */
    u8 field_1E8E; /* 0x1E8E n=1 */
    u8 field_1E8F; /* 0x1E8F n=1 */
    s32 field_1E90; /* 0x1E90 n=1 */
    f32 field_1E94; /* 0x1E94 n=1 */
    s32 field_1E98; /* 0x1E98 n=1 */
    s32 field_1E9C; /* 0x1E9C n=1 */
    s32 field_1EA0; /* 0x1EA0 n=1 */
    s32 field_1EA4; /* 0x1EA4 n=1 */
    s32 field_1EA8; /* 0x1EA8 n=3 */
    s32 field_1EAC; /* 0x1EAC n=1 */
    u8 unk_1EB0[0x1C];
    s8 field_1ECC; /* 0x1ECC n=3 */
    u8 field_1ECD; /* 0x1ECD n=2 */
    u8 unk_1ECE[0x136];
    s32 field_2004; /* 0x2004 n=2 */
} uEm004;
typedef char uEm004_size_check[sizeof(uEm004) == 0x2008 ? 1 : -1];

#endif
