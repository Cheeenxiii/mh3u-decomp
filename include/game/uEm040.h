#ifndef MH3U_GAME_UEM040_H
#define MH3U_GAME_UEM040_H

#include "game/uEnemy.h"

/* uEm040_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm040 (seen in 13 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm040_p1A48 {
    u8 unk_000[0x1];
    u8 field_001; /* 0x001 n=1 */
    u8 unk_002[0x1];
    u8 field_003; /* 0x003 n=1 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=6 */
    u8 field_006; /* 0x006 n=1 */
    u8 unk_007[0x3];
    u8 field_00A; /* 0x00A n=3 */
    u8 unk_00B[0x13];
    u16 field_01E; /* 0x01E n=1 */
    u8 unk_020[0x8];
    f32 field_028; /* 0x028 n=3 */
    f32 field_02C; /* 0x02C n=1 */
    s32 field_030; /* 0x030 n=3 */
    u8 unk_034[0x4];
    f32 field_038; /* 0x038 n=2 */
    f32 field_03C; /* 0x03C n=2 */
    f32 field_040; /* 0x040 n=2 */
    u8 unk_044[0x3C];
    s32 field_080; /* 0x080 n=2 */
    s32 field_084; /* 0x084 n=2 */
    s32 field_088; /* 0x088 n=2 */
    u8 unk_08C[0x4];
    f32 field_090; /* 0x090 n=1 */
    u8 unk_094[0x47];
    u8 field_0DB; /* 0x0DB n=3 */
    u8 unk_0DC[0x44];
    f32 field_120; /* 0x120 n=2 */
    u8 unk_124[0x144];
    f32 field_268; /* 0x268 n=1 */
    u8 unk_26C[0x529];
    u8 field_795; /* 0x795 n=2 */
    u8 unk_796[0x1E2];
    f32 field_978; /* 0x978 n=2 */
    u8 unk_97C[0x2CC];
    s32 field_C48; /* 0xC48 n=1 */
    s32 field_C4C; /* 0xC4C n=1 */
    s32 field_C50; /* 0xC50 n=1 */
    u8 unk_C54[0x4];
    u16 field_C58; /* 0xC58 n=1 */
    u8 field_C5A; /* 0xC5A n=1 */
    u8 field_C5B; /* 0xC5B n=1 */
    u8 field_C5C; /* 0xC5C n=1 */
} uEm040_p1A48;

/* uEm040: 0x1EE0 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm040 {
    uEnemy base; /* 0x000 */
    u8 field_1E70; /* 0x1E70 n=2 */
    u8 field_1E71; /* 0x1E71 n=2 */
    u8 field_1E72; /* 0x1E72 n=1 */
    u8 unk_1E73[0x1];
    f32 field_1E74; /* 0x1E74 n=4 also-narrow */
    f32 field_1E78; /* 0x1E78 n=1 */
    u8 unk_1E7C[0x4];
    f32 field_1E80; /* 0x1E80 n=1 */
    u8 field_1E84; /* 0x1E84 n=1 */
    u8 unk_1E85[0x3];
    void *field_1E88; /* 0x1E88 n=1 */
    u8 unk_1E8C[0x4];
    f32 field_1E90; /* 0x1E90 n=1 addr-taken */
    f32 field_1E94; /* 0x1E94 n=1 */
    f32 field_1E98; /* 0x1E98 n=1 */
    f32 field_1E9C; /* 0x1E9C n=1 */
    f32 field_1EA0; /* 0x1EA0 n=1 addr-taken */
    f32 field_1EA4; /* 0x1EA4 n=1 */
    f32 field_1EA8; /* 0x1EA8 n=1 */
    f32 field_1EAC; /* 0x1EAC n=1 */
    f32 field_1EB0; /* 0x1EB0 n=1 */
    f32 field_1EB4; /* 0x1EB4 n=1 */
    f32 field_1EB8; /* 0x1EB8 n=1 */
    f32 field_1EBC; /* 0x1EBC n=1 */
    u8 field_1EC0; /* 0x1EC0 n=1 */
    u8 field_1EC1; /* 0x1EC1 n=2 */
    u8 unk_1EC2[0x2];
    f32 field_1EC4; /* 0x1EC4 n=2 */
    u16 field_1EC8; /* 0x1EC8 n=1 */
    u16 field_1ECA; /* 0x1ECA n=1 */
    u16 field_1ECC; /* 0x1ECC n=1 */
    u16 field_1ECE; /* 0x1ECE n=1 */
    f32 field_1ED0; /* 0x1ED0 n=1 */
    f32 field_1ED4; /* 0x1ED4 n=1 */
    u8 unk_1ED8[0x4];
    u8 field_1EDC; /* 0x1EDC n=1 */
    u8 unk_1EDD[0x3];
} uEm040;
typedef char uEm040_size_check[sizeof(uEm040) == 0x1EE0 ? 1 : -1];

#endif
