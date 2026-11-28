#ifndef MH3U_GAME_UEM025_H
#define MH3U_GAME_UEM025_H

#include "game/uEnemy.h"

/* uEm025_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm025 (seen in 170 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm025_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=17 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=138 */
    u8 field_006; /* 0x006 n=19 */
    u8 field_007; /* 0x007 n=7 */
    u8 unk_008[0x2];
    u8 field_00A; /* 0x00A n=4 */
    u8 field_00B; /* 0x00B n=1 */
    u8 unk_00C[0x10];
    u16 field_01C; /* 0x01C n=1 */
    u8 unk_01E[0xA];
    f32 field_028; /* 0x028 n=32 */
    f32 field_02C; /* 0x02C n=32 */
    s32 field_030; /* 0x030 n=11 */
    u8 unk_034[0x4];
    f32 field_038; /* 0x038 n=6 */
    f32 field_03C; /* 0x03C n=11 */
    f32 field_040; /* 0x040 n=6 */
    u8 unk_044[0x24];
    f32 field_068; /* 0x068 n=2 */
    u8 unk_06C[0x14];
    s32 field_080; /* 0x080 n=7 */
    s32 field_084; /* 0x084 n=18 */
    s32 field_088; /* 0x088 n=11 */
    s32 field_08C; /* 0x08C n=2 */
    u8 unk_090[0x4A];
    u8 field_0DA; /* 0x0DA n=7 */
    u8 field_0DB; /* 0x0DB n=13 */
    u8 field_0DC; /* 0x0DC n=1 */
    u8 unk_0DD[0x1];
    u8 field_0DE; /* 0x0DE n=1 */
    u8 field_0DF; /* 0x0DF n=4 */
    u8 field_0E0; /* 0x0E0 n=5 */
    u8 field_0E1; /* 0x0E1 n=2 */
    u8 unk_0E2[0x4];
    u16 field_0E6; /* 0x0E6 n=5 */
    u8 unk_0E8[0x7];
    u8 field_0EF; /* 0x0EF n=1 */
    u8 unk_0F0[0x1];
    s8 field_0F1; /* 0x0F1 n=1 */
    u8 unk_0F2[0x2E];
    f32 field_120; /* 0x120 n=3 */
    u8 unk_124[0x138];
    u8 field_25C; /* 0x25C n=1 */
    u8 field_25D; /* 0x25D n=1 */
    u8 unk_25E[0x2];
    f32 field_260; /* 0x260 n=7 */
    f32 field_264; /* 0x264 n=8 */
    f32 field_268; /* 0x268 n=14 */
    f32 field_26C; /* 0x26C n=2 */
    f32 field_270; /* 0x270 n=3 */
    f32 field_274; /* 0x274 n=4 */
    f32 field_278; /* 0x278 n=6 */
    u8 unk_27C[0xC];
    f32 field_288; /* 0x288 n=1 */
    f32 field_28C; /* 0x28C n=6 */
    f32 field_290; /* 0x290 n=3 */
    u8 unk_294[0x14];
    f32 field_2A8; /* 0x2A8 n=1 */
    s32 field_2AC; /* 0x2AC n=1 */
    u8 unk_2B0[0x6];
    u8 field_2B6; /* 0x2B6 n=1 */
    u8 unk_2B7[0xC8];
    u8 field_37F; /* 0x37F n=1 */
    u8 unk_380[0x3F0];
    u8 field_770; /* 0x770 n=1 */
    u8 unk_771[0x24];
    u8 field_795; /* 0x795 n=1 */
    u8 unk_796[0x66];
    s32 field_7FC; /* 0x7FC n=1 */
    u8 unk_800[0x8];
    f32 field_808; /* 0x808 n=3 */
    u8 unk_80C[0x8];
    f32 field_814; /* 0x814 n=1 */
    u8 unk_818[0xC];
    f32 field_824; /* 0x824 n=1 */
    u8 unk_828[0x68];
    f32 field_890; /* 0x890 n=2 */
    f32 field_894; /* 0x894 n=1 */
    u8 unk_898[0x4];
    u16 field_89C; /* 0x89C n=1 */
    u8 unk_89E[0x6];
    s32 field_8A4; /* 0x8A4 n=1 */
    u8 unk_8A8[0xE];
    u16 field_8B6; /* 0x8B6 n=6 */
    u8 unk_8B8[0x6B];
    u8 field_923; /* 0x923 n=1 */
    u8 unk_924[0x36];
    u8 field_95A; /* 0x95A n=1 */
    u8 unk_95B[0x25];
    s32 field_980; /* 0x980 n=2 */
    s32 field_984; /* 0x984 n=2 */
    u8 unk_988[0x175];
    u8 field_AFD; /* 0xAFD n=4 */
} uEm025_p1A48;

/* uEm025: 0x2038 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm025 {
    uEnemy base; /* 0x000 */
    u8 field_1E70; /* 0x1E70 n=13 indexed */
    u8 field_1E71; /* 0x1E71 n=5 */
    u8 unk_1E72[0x6];
    f32 field_1E78; /* 0x1E78 n=3 */
    f32 field_1E7C; /* 0x1E7C n=3 */
    s32 field_1E80; /* 0x1E80 n=3 addr-taken */
    f32 field_1E84; /* 0x1E84 n=4 */
    u8 field_1E88; /* 0x1E88 n=3 */
    u8 unk_1E89[0x1];
    u16 field_1E8A; /* 0x1E8A n=1 */
    u8 unk_1E8C[0x4];
    u16 field_1E90; /* 0x1E90 n=3 */
    u8 unk_1E92[0x13];
    u8 field_1EA5; /* 0x1EA5 n=1 */
    u8 unk_1EA6[0x5];
    u8 field_1EAB; /* 0x1EAB n=2 */
    u8 field_1EAC; /* 0x1EAC n=1 */
    u8 unk_1EAD[0xB];
    f32 field_1EB8; /* 0x1EB8 n=4 addr-taken */
    f32 field_1EBC; /* 0x1EBC n=4 */
    f32 field_1EC0; /* 0x1EC0 n=4 */
    u8 unk_1EC4[0x4];
    u16 field_1EC8; /* 0x1EC8 n=7 */
    u8 unk_1ECA[0x57];
    u8 field_1F21; /* 0x1F21 n=1 */
    u8 unk_1F22[0x10E];
    s32 field_2030; /* 0x2030 n=2 */
    s32 field_2034; /* 0x2034 n=1 */
} uEm025;
typedef char uEm025_size_check[sizeof(uEm025) == 0x2038 ? 1 : -1];

#endif
