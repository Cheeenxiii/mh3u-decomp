#ifndef MH3U_GAME_UEM034_H
#define MH3U_GAME_UEM034_H

#include "game/uEnemy.h"

/* uEm034_p1A48: what uEnemy.field at 0x1A48 points to when the object is a uEm034 (seen in 41 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct uEm034_p1A48 {
    u8 unk_000[0x3];
    u8 field_003; /* 0x003 n=4 */
    u8 unk_004[0x1];
    u8 field_005; /* 0x005 n=26 */
    u8 unk_006[0x16];
    u16 field_01C; /* 0x01C n=4 */
    u8 unk_01E[0xA];
    f32 field_028; /* 0x028 n=4 */
    f32 field_02C; /* 0x02C n=2 */
    s32 field_030; /* 0x030 n=4 */
    u8 unk_034[0x4];
    f32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=1 */
    f32 field_040; /* 0x040 n=1 */
    u8 unk_044[0x4];
    f32 field_048; /* 0x048 n=1 */
    f32 field_04C; /* 0x04C n=1 */
    f32 field_050; /* 0x050 n=1 */
    u8 unk_054[0x2C];
    s32 field_080; /* 0x080 n=1 */
    s32 field_084; /* 0x084 n=1 */
    s32 field_088; /* 0x088 n=1 */
    s32 field_08C; /* 0x08C n=2 */
    u8 unk_090[0x8];
    f32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x3E];
    u8 field_0DA; /* 0x0DA n=1 */
    u8 field_0DB; /* 0x0DB n=2 */
    u8 unk_0DC[0x3];
    u8 field_0DF; /* 0x0DF n=2 */
    u8 field_0E0; /* 0x0E0 n=6 */
    u8 unk_0E1[0x1C7];
    f32 field_2A8; /* 0x2A8 n=1 */
    u8 unk_2AC[0x14];
    u8 field_2C0; /* 0x2C0 n=1 */
    u8 unk_2C1[0x11F];
    f32 field_3E0; /* 0x3E0 n=1 */
    f32 field_3E4; /* 0x3E4 n=1 */
    f32 field_3E8; /* 0x3E8 n=1 */
    u8 unk_3EC[0x4];
    s32 field_3F0; /* 0x3F0 n=1 */
    u16 field_3F4; /* 0x3F4 n=1 */
    u8 unk_3F6[0x37A];
    u8 field_770; /* 0x770 n=1 */
    u8 unk_771[0x58];
    u8 field_7C9; /* 0x7C9 n=1 */
    u8 unk_7CA[0x15A];
    s32 field_924; /* 0x924 n=1 */
    u8 unk_928[0x1D4];
    u8 field_AFC; /* 0xAFC n=1 */
} uEm034_p1A48;

/* uEm034: 0x1E88 bytes, parent uEnemy. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uEm034 {
    uEnemy base; /* 0x000 */
    u8 unk_1E70[0x8];
    s32 field_1E78; /* 0x1E78 n=1 addr-taken */
    s32 field_1E7C; /* 0x1E7C n=1 */
    s32 field_1E80; /* 0x1E80 n=1 */
    f32 field_1E84; /* 0x1E84 n=1 */
} uEm034;
typedef char uEm034_size_check[sizeof(uEm034) == 0x1E88 ? 1 : -1];

#endif
